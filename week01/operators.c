#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint16_t distance_km = 250;
    uint16_t time_h      = 3;

    printf("Add:       %d\n", distance_km + time_h);
    printf("Subtract:  %d\n", distance_km - time_h);
    printf("Multiply:  %d\n", distance_km * time_h);
    printf("Divide:    %d\n", distance_km / time_h);
    printf("Remainder: %d\n", distance_km % time_h);

    float wrong_speed = distance_km / time_h;
    float right_speed = (float)distance_km / time_h;
    printf("\nAverage speed WITHOUT cast: %.2f km/h\n", wrong_speed);
    printf("Average speed WITH cast:    %.2f km/h\n", right_speed);

    uint32_t trip_s = 3725;
    printf("\nTrip time: %u min %u s\n", trip_s / 60, trip_s % 60);

    return 0;
}