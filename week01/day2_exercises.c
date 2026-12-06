#include <stdio.h>
#include <stdint.h>

int main(void)
{
    /* Exercise 1 */
    uint8_t battery_percent = 87;
    printf("Battery: %d %%\n", battery_percent);

    /*Exercise 2*/    
    int16_t coolant_min = -40;
    printf("Coolant min: %d C\n", coolant_min);
    int16_t coolant_max = 150;
    printf("Coolant max: %d C\n", coolant_max);

    /*exercise 3*/

    uint16_t engine_rpm = 3000;
    printf("RPM before: %d\n", engine_rpm);
    engine_rpm += 500;
    printf("RPM after:  %d\n", engine_rpm);

    /*exercise 4*/

    uint8_t gear= 3;
    gear++;
    printf("gear: %d\n", gear);

    /* Exercise 5 */

    uint16_t counter = 65535;
    counter++;
    printf("65535 + 1 = %d\n", counter);

    /* Exercise 6 */
    float speed_kmh = 130.0f;
    float speed_ms = speed_kmh / 3.6f;
    printf("%.0f km/h = %.2f m/s\n", speed_kmh, speed_ms);

    /* Exercise 7 */
    uint16_t fuel_l = 47;
    uint16_t distance_km = 600;
    uint16_t consumption_int = fuel_l * 100 / distance_km;
    float consumption_float = (float)fuel_l * 100 / distance_km;
    printf("Int:   %d L/100km\n", consumption_int);
    printf("Float: %.2f L/100km\n", consumption_float);

    /* Exercise 8 */
    uint32_t trip_s = 10000;
    uint32_t hours = trip_s / 3600;
    uint32_t rest_s = trip_s % 3600;
    uint32_t minutes = rest_s / 60;
    uint32_t seconds = rest_s % 60;
    printf("%u s = %u h %u min %u s\n", trip_s, hours, minutes, seconds);

    /* Exercise 9 */
    size_t size_u8  = sizeof(uint8_t);
    size_t size_i16 = sizeof(int16_t);
    size_t size_u32 = sizeof(uint32_t);
    printf("uint8_t: %zu, int16_t: %zu, uint32_t: %zu\n", size_u8, size_i16, size_u32);

    /* Exercise 10 */
    uint16_t wheel_rpm = 800;
    float circumference_m = 2.0f;
    float speed_m_per_min = wheel_rpm * circumference_m;
    float speed_m_per_h = speed_m_per_min * 60;
    float wheel_speed_kmh = speed_m_per_h / 1000;
    printf("Wheel %d rpm -> %.2f km/h\n", wheel_rpm, wheel_speed_kmh);

    return 0;
}