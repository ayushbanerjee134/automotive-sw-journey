#include <stdio.h>

int main(void)
{
    int speed_kmh = 50;
    float coolant_temp = 89.5f;
    int rpm = 2200;

    printf("Hello, automotive world!\n");
    printf("Vehicle speed: %d km/h\n", speed_kmh);
    printf("Coolant temp:  %.1f C\n", coolant_temp);
    printf("Engine speed:  %d rpm\n", rpm);

    return 0;
}