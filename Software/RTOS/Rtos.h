#ifndef _RTOS_H_
#define _RTOS_H_

#include <stdint.h>

typedef void (*TaskFunc)();

void RtosAddTask(TaskFunc func, uint32_t periodMs);
void RtosStart();

#endif