#ifndef TRAFFIC_CONTROLLER_H
#define TRAFFIC_CONTROLLER_H

typedef enum
{
    RED,
    RED_YELLOW,
    GREEN,
    YELLOW
} TrafficLightState;

void RunTrafficController(void);

#endif
