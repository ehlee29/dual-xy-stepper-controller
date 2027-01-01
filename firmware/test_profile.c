#include "profile.h"
#include <stdio.h>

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
    return 0;
}