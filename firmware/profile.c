#include "profile.h"
#include <stdint.h>

/*
 * STEPS per ACTION: calculates steps spent speeding up, at terminal speed, slowing down
*/
st_data_t step_calc(int move_len, int s_max, int a)
{
    st_data_t steps;
    int64_t D_RAMP = (int64_t)s_max*s_max/(2*a); // 64 bit via stdint header to make more room to prevent int overflow... note cast one of the vars used in calc. to ensure result is in 64bit via promotion

    if(move_len/2 >= D_RAMP) // check for tri or ramp geo --> looks for trap
    {
        steps.st_up = D_RAMP;
        steps.st_down = D_RAMP;
        steps.st_term = move_len-2*D_RAMP;
    } else
    {
        steps.st_term = 0;
        steps.st_up = move_len/2;
        steps.st_down = move_len - steps.st_up;
    }

    return steps;
}
