#include <stdio.h>
#include <stdint.h>

int main(void)
{
    int16_t coolant_c = 60;

    printf("Coolant: %d C -> ", coolant_c);

    if (coolant_c > 110)
    {
        printf("RED: overheating!\n");
    }
    else if (coolant_c < 60)
    {
        printf("BLUE: engine still cold\n");
    }
    else
    {
        printf("GREEN: normal\n");
    }

    return 0;
}