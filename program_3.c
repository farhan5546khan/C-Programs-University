
#include <stdio.h>

int main() {

 float Celsius , fahrenheit ; 

    printf("Enter the temperature in celcius : ");
    scanf("%f" , &Celsius);
    fahrenheit = (Celsius*9.0/5.0) + 32;
    
printf("%g degree Celsius is equal to %g degree Fahrenheit\n", Celsius, fahrenheit);
    return 0;
}