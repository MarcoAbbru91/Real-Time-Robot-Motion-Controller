#include "RTOS_Task.h"


TaskHandle_t ControlTask_Handle = {0};
TaskHandle_t SimulationTask_Handle = {0};
TaskHandle_t CommandTask_Handle = {0};
TaskHandle_t TelemetryTask_Handle = {0};



static void ControlTask_10ms(void * pvParameters)
{
    /* The parameter value is expected to be '1', since '1' is passed in the pvParameters value in the call to xTaskCreate() */
    configASSERT( ( ( uint32_t ) pvParameters ) == 1 );

    static uint32_t ControlCnt = 0UL;
    TickType_t xLastWakeTime = xTaskGetTickCount(); // Initializes the xLastWakeTime variable with the current time

    while (1)
    {
        ControlCnt++;
        printf("Control Task scheduled for the %luth time\n", ControlCnt);

        vTaskDelayUntil(&xLastWakeTime, pdMS_TO_TICKS(10));
    }

}

static void SimulationTask_5ms(void * pvParameters)
{
    /* The parameter value is expected to be '1', since '1' is passed in the pvParameters value in the call to xTaskCreate() */
    configASSERT( ( ( uint32_t ) pvParameters ) == 1 );

    static uint32_t SimulationCnt = 0UL;
    TickType_t xLastWakeTime = xTaskGetTickCount(); // Initializes the xLastWakeTime variable with the current time
    
    while (1)
    {
        SimulationCnt++;
        printf("Simulation Task scheduled for the %luth time\n", SimulationCnt);

        vTaskDelayUntil(&xLastWakeTime, pdMS_TO_TICKS(5));
    }   
}

static void CommandTask_event(void * pvParameters)
{
    /* The parameter value is expected to be '1', since '1' is passed in the pvParameters value in the call to xTaskCreate() */
    configASSERT( ( ( uint32_t ) pvParameters ) == 1 );

    static uint32_t CommandCnt = 0UL;
    TickType_t xLastWakeTime = xTaskGetTickCount(); // Initializes the xLastWakeTime variable with the current time

    while (1)
    {
        CommandCnt++;
        printf("Command Task scheduled for the %luth time\n", CommandCnt);

        vTaskDelayUntil(&xLastWakeTime, pdMS_TO_TICKS(500));
    }
    
}

static void TelemetryTask_100ms(void * pvParameters)
{
    /* The parameter value is expected to be '1', since '1' is passed in the pvParameters value in the call to xTaskCreate() */
    configASSERT( ( ( uint32_t ) pvParameters ) == 1 );
    
    static uint32_t TelemetryCnt = 0UL;
    TickType_t xLastWakeTime = xTaskGetTickCount(); // Initializes the xLastWakeTime variable with the current time
    
    while (1)
    {
        TelemetryCnt++;
        printf("Telemetry Task scheduled for the %luth time\n", TelemetryCnt);

        vTaskDelayUntil(&xLastWakeTime, pdMS_TO_TICKS(100));
    }
    
}

void RTOS_Task_Init(void)
{
    BaseType_t retVal;

    retVal =  xTaskCreate(ControlTask_10ms, "CONTROL", CONTROL_TASK_STACK, ( void * ) 1, CONTROL_TASK_PRIORITY, &ControlTask_Handle);
    retVal |= xTaskCreate(SimulationTask_5ms, "SIMULATION", SIMULATION_TASK_STACK, ( void * ) 1, SIMULATION_TASK_PRIORITY, &SimulationTask_Handle);
    retVal |= xTaskCreate(CommandTask_event, "COMMAND", COMMAND_TASK_STACK, ( void * ) 1, COMMAND_TASK_PRIORITY, &CommandTask_Handle);
    retVal |= xTaskCreate(TelemetryTask_100ms, "TELEMETRY", TELEMETRY_TASK_STACK, ( void * ) 1, TELEMETRY_TASK_PRIORITY, &TelemetryTask_Handle);

    if(retVal != pdPASS)
    {
        // ToDo: take actions, at least one task was not created. Check heap size?
    }

}