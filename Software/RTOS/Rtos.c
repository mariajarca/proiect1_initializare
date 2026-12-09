#include "Rtos.h"
#include "stm32f0xx_hal.h"

typedef struct {
	TaskFunc func;
	uint32_t period;
	uint32_t lastRun;
} Task;

static Task tasks[4];
static uint8_t taskCount = 0;

void RtosAddTask(TaskFunc func, uint32_t periodMs)
{
	if(taskCount >= 4) return;

	tasks[taskCount].func    = func;
	tasks[taskCount].period  = periodMs;
	tasks[taskCount].lastRun = HAL_GetTick();
	taskCount++;
}

void RtosStart()
{
	while(1){
		for(uint8_t i = 0; i < taskCount; i++){
			if(HAL_GetTick() - tasks[i].lastRun >= tasks[i].period){
				tasks[i].lastRun = HAL_GetTick();
				tasks[i].func();
			}
		}
	}
}