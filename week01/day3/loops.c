#include <stdio.h>
#include <stdint.h>

int main(void)
{
    /* while: accelerate until 100 km/h */
    uint16_t speed_kmh = 0;
    while (speed_kmh < 100)
    {
        speed_kmh += 20;
        printf("Speed: %d km/h\n", speed_kmh);
    }

    printf("\n");

    /* for: shift through gears 1 to 6 */
    for (uint8_t gear = 1; gear <= 6; gear++)
    {
        printf("Shifting to gear %d\n", gear);
    }

    return 0;
}