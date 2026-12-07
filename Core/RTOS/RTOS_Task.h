#ifndef RTOS_TASK_H
#define RTOS_TASK_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdio.h>
#include "FreeRTOS.h"
#include "task.h"


#define CONTROL_TASK_STACK     400U  // Stack size in words
#define SIMULATION_TASK_STACK  400U  // Stack size in words
#define COMMAND_TASK_STACK     400U  // Stack size in words
#define TELEMETRY_TASK_STACK   400U  // Stack size in words
#define CONTROL_TASK_PRIORITY     4U // Task priority (for FreeRTOS tasks, the lower the "number", the lower the priority)
#define SIMULATION_TASK_PRIORITY  3U // Task priority (for FreeRTOS tasks, the lower the "number", the lower the priority)
#define COMMAND_TASK_PRIORITY     2U // Task priority (for FreeRTOS tasks, the lower the "number", the lower the priority)
#define TELEMETRY_TASK_PRIORITY   1U // Task priority (for FreeRTOS tasks, the lower the "number", the lower the priority)


extern TaskHandle_t ControlTask_Handle;
extern TaskHandle_t SimulationTask_Handle;
extern TaskHandle_t CommandTask_Handle;
extern TaskHandle_t TelemetryTask_Handle;


void RTOS_Task_Init(void);

#ifdef __cplusplus
}
#endif

#endif