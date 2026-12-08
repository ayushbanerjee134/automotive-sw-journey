#include <stdio.h>
#include <stdint.h>

int main(void)
{
    for (uint16_t speed_kmh = 0; speed_kmh <= 120; speed_kmh += 10)
    {
        char gear;

        if (speed_kmh == 0)
        {
            gear = 'N';
        }
        else if (speed_kmh <= 20)
        {
            gear = '1';
        }
        else if (speed_kmh <= 40)
        {
            gear = '2';
        }
        else if (speed_kmh <= 60)
        {
            gear = '3';
        }
        else if (speed_kmh <= 90)
        {
            gear = '4';
        }
        else
        {
            gear = '5';
        }

        printf("%3d km/h -> gear %c\n", speed_kmh, gear);
    }

    return 0;
}