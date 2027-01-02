#include "profile.h"
#include <stdio.h>
#include <math.h>

// test cases for functions
int main(void)
{

    // step_calc
    
    st_data_t test1 = step_calc(1280,16000,160000);
    st_data_t test2 = step_calc(16001,16000,160000);
    st_data_t test3 = step_calc(641,16000,160000);
    st_data_t test4 = step_calc(16000,30*1600,160000);
    printf((test1.st_up == 640 && test1.st_term == 0 && test1.st_down == 640) ? "PASS" : "FAIL");
    printf((test2.st_up == 800 && test2.st_term == 14401 && test2.st_down == 800) ? "PASS" : "FAIL");
    printf((test3.st_up == 320 && test3.st_term == 0 && test3.st_down == 321) ? "PASS" : "FAIL");
    printf((test4.st_up == 7200 && test4.st_term == 1600 && test4.st_down == 7200) ? "PASS" : "FAIL");
    
    
    // wait_calc

    float test5 = wait_calc(7000, step_calc(16000, 48000, 160000), 48000, 160000);
    printf("test5: %s, got %f\n", (fabs(test5 - 21.13) < 0.1) ? "PASS" : "FAIL", test5);
    float test6 = wait_calc(8800, step_calc(16000, 48000, 160000), 48000, 160000);
    printf("test6: %s, got %f\n", (fabs(test6 - 20.84) < 0.1) ? "PASS" : "FAIL", test6);

    //tick_calc
    printf("test7: %s, got %i\n", (tick_calc(62.5) == 750) ? "PASS" : "FAIL", tick_calc(62.5));
    printf("test8: %s, got %i\n", (tick_calc(21.1289) == 254) ? "PASS" : "FAIL", tick_calc(21.1289));

    return 0;
}