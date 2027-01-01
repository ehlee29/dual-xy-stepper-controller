
/*
 * STEPS per ACTION: calculates steps spent speeding up, at terminal speed, slowing down
*/

#ifndef ST_DATA_H
#define ST_DATA_H

typedef struct {
    int st_up;
    int st_term;
    int st_down; 
} st_data_t;

st_data_t step_calc(int move_len, int s_max, int a);

#endif