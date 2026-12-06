#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t fuel_percent = 255;
    printf("Before: %d\n", fuel_percent);
    fuel_percent = fuel_percent + 1;
    printf("255 + 1 = %d   (overflow!)\n", fuel_percent);

    uint8_t speed_kmh = 0;
    speed_kmh = speed_kmh - 1;
    printf("0 - 1   = %d   (underflow!)\n", speed_kmh);

    uint16_t rpm = 65535;
    rpm = rpm + 1;
    printf("65535 + 1 = %d (uint16_t also wraps)\n", rpm);

    int8_t temp = 127;
    temp = temp + 1;
    printf("127 + 1 = %d  (signed: jumps to negative!)\n", temp);

    return 0;
}