#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t  gear         = 4;
    int8_t   outside_temp = -12;
    uint16_t engine_rpm   = 2200;
    int16_t  steering_deg = -450;
    uint32_t odometer_km  = 123456;

    printf("Gear:         %d\n", gear);
    printf("Outside temp: %d C\n", outside_temp);
    printf("Engine rpm:   %d rpm\n", engine_rpm);
    printf("Steering:     %d deg\n", steering_deg);
    printf("Odometer:     %u km\n", odometer_km);

    printf("\nLimits of each type:\n");
    printf("uint8_t  max:     %d\n", UINT8_MAX);
    printf("int8_t   min/max: %d / %d\n", INT8_MIN, INT8_MAX);
    printf("uint16_t max:     %d\n", UINT16_MAX);
    printf("uint32_t max:     %u\n", UINT32_MAX);

    return 0;
}