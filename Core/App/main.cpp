/*
 * 
 *
 */


#include <stdio.h>
#include <stdlib.h>

#include "FreeRTOS.h"
#include "task.h"
#include "RTOS_Task.h"


/* Called by the kernel when a task stack overflow is detected
 * (configCHECK_FOR_STACK_OVERFLOW is enabled in FreeRTOSConfig.h). 
 ****** ToDo: I will only needed when porting the project on the STM32 ******/
//void vApplicationStackOverflowHook(TaskHandle_t xTask, char *pTaskName)
//{
//    (void)xTask;
//    printf("Stack overflow in task: %s\n", pTaskName);
//    abort();
//}



int main() {

    /* Initialize RTOS tasks by calling "xTaskCreate"*/
    RTOS_Task_Init();
    /* Initialize FreeRTOS scheduler */
    vTaskStartScheduler();


    while(1)
    {

    }


    // ToDO: check with "uxTaskGetStackHighWaterMark2" actual used stack size by each task

}
