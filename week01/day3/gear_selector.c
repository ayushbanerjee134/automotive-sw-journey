#include <stdio.h>

int main(void)
{
    char gear = 'p';

    printf("Selected gear: %c -> ", gear);

    switch (gear)
    {
        case 'p':
            printf("PARK: transmission locked\n");
            break;
        case 'R':
            printf("REVERSE: reversing lamp ON, rear camera ON\n");
            break;
        case 'N':
            printf("NEUTRAL: no power to wheels\n");
            break;
        case 'D':
            printf("DRIVE: automatic gear shifting active\n");
            break;
        default:
            printf("FAULT: invalid gear signal -> safe state (PARK)\n");
            break;
    }

    return 0;
}