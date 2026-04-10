#ifndef __MOTOR_H__
#define __MOTOR_H__

#include "sys.h"

void motor_init(void);
void motor_goforward(void);
void motor_back(void);
void motor_right(void);
void motor_left(void);
void motor_stop(void);

#endif
