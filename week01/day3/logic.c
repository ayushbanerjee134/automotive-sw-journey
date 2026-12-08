#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

int main(void)
{
    uint16_t speed_kmh = 100;
    bool brake_pressed = false;
    bool door_open = false;
    bool seatbelt_on = false;

    /* Cruise control: only between 30 and 180 km/h, and not while braking */
    if (speed_kmh >= 30 && speed_kmh <= 180 && !brake_pressed)
    {
        printf("Cruise control: AVAILABLE\n");
    }
    else
    {
        printf("Cruise control: NOT available\n");
    }

    /* Warning chime: door open OR seatbelt not fastened */
    if (door_open || !seatbelt_on)
    {
        printf("Chime: DING DING DING!\n");
    }
    else
    {
        printf("Chime: quiet\n");
    }

    return 0;
}