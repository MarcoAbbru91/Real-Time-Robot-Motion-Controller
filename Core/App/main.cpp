/*
 * 
 *
 */


#include <stdio.h>
#include <stdlib.h>

#include "Robot.h"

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

    /* Object is currently local to main. FreeRTOS tasks at the moment don't have any explicit way to access it! */
    Robot Robottino{0.0f,  // Initial position on x axis
                    0.0f,  // Initial position on y axis
                    0.0f,  // Initial angle orientation
                    0.03f, // 3cm radius
                    0.06f  // 6cm wheelbase
                    };

    /* Initialize RTOS tasks by calling "xTaskCreate"*/
    RTOS_Task_Init();
    /* Initialize FreeRTOS scheduler */
    vTaskStartScheduler();

    Robottino.Calculate_angular_vel(); // TMP for testing purposes
    Robottino.Calculate_linear_vel();   // TMP for testing purposes

    Robottino.Update_Pos_Orientat(2.0f); // DeltaT = 2 seconds  ----  TMP for testing purposes


    while(1)
    {

    }


    // ToDO: check with "uxTaskGetStackHighWaterMark2" actual used stack size by each task

}
