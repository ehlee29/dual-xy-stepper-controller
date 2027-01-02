#include "profile.h"
#include <stdint.h>
#include <math.h>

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

/*
 * WAIT B/W STEPS: speed up, max, slow down
*/

float wait_calc(int st_num, st_data_t steps, int s_max, int a)
{
    int st_tot = steps.st_term + steps.st_up + steps.st_down - 1; // need -1, remember steps count from 0 to max-1
 
    if(st_num == 0 || st_num == st_tot) // check for first/last step outliers which have different wait times (starting from 0 speed, slowing to 0 speed)
    {
        return 1000000.0*sqrt(2.0/a);
    } 
    else if(st_num < steps.st_up) // check first if its in speed up (less than the amt of steps in st_up)
    {
        return 1000000.0/(sqrt(2.0*a*st_num)); // use formula 1,000,000us/(sqrt(2*a*#steps))
    }
    else if(st_num >= (steps.st_up + steps.st_term)) // check if its in slow down (more than the first 2 secs)
    {
        return 1000000.0/(sqrt(2.0*a*(st_tot - st_num))); // use formula -- st_num = tot#-st_num-1 to get the equivalent value
    }
    else
    {
        return 1000000.0/s_max; //otherwise its in the terminal which is just the 1000000us/the steps, which gives the number of time bw each step
    }
}

/*
 * TICK CALC for WAIT : take in wait in us and calc the ticks (assuming 8 prescaler for now form 96 MHZ)
*/

int tick_calc(float w)
{
    int ticks = round(w*(96.0/PRESCALER));
    if(ticks > 65535)
    {
        return -1;
    }
    return ticks;
}

