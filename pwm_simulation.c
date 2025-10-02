#include <stdio.h>

int main() {
    int duty_cycle, period;

    printf("Enter Duty Cycle ): ");
    scanf("%d", &duty_cycle);

    printf("Enter Period : ");
    scanf("%d", &period);

    printf("PWM Signal: ");

    for (int i = 0; i < period; i++) {
        if (i < duty_cycle) 
        {
            printf("1 "); 
        }
         else
         {
            printf("0 ");  
        }
    }

    return 0;
}
