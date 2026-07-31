#include <stdio.h>
#include "traffic_controller.h"
#include "timer.h"
#include "pedestrian.h"
#include "gpio.h"

void RunTrafficController(void)
{
    static TrafficLightState currentState = RED;

        switch(currentState)
    {
        case RED:
            RedLedOn();
            printf("Traffic Light: RED\n");
            DelaySeconds(5); // <-- Pauses for 5 seconds
            currentState = RED_YELLOW;
            break;

        case RED_YELLOW:
            RedLedOn();
            YellowLedOn();
            printf("Traffic Light: RED + YELLOW\n");
            DelaySeconds(2); // <-- Pauses for 2 seconds
            currentState = GREEN;
            break;

        case GREEN:
            GreenLedOn();

            printf("Traffic Light: GREEN\n");

            DelaySeconds(5);

            if(IsPedestrianWaiting())
            {
              printf("Pedestrian Request Detected\n");
            }

            currentState = YELLOW;

            break;

        case YELLOW:
            printf("Traffic Light: YELLOW\n");
            DelaySeconds(2); // <-- Pauses for 2 seconds
            currentState = RED;
            break;
    }


    // This is the new part we just added to make the text clean:
    switch(currentState)
    {
        case RED:
            printf("Next State = RED\n");
            break;

        case RED_YELLOW:
            printf("Next State = RED_YELLOW\n");
            break;

        case GREEN:
            printf("Next State = GREEN\n");
            break;

        case YELLOW:
            printf("Next State = YELLOW\n");
            break;
    }
    printf("\n");
}
