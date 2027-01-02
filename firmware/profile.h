
#define PRESCALER 8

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

/*
 * WAIT B/W STEPS: speed up, max, slow down
*/

#ifndef W_DATA_H
#define W_DATA_H

float wait_calc(int st_num, st_data_t st_data, int s_max, int a);

#endif

/*
 * TICK_WAIT
*/

#ifndef T_WAIT_H
#define T_WAIT_H

int tick_calc(float wait);

#endif