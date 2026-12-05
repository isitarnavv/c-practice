
#include <stdio.h>
int celsius_to_fahrenheit(int celsius);
int celsius_to_fahrenheit(int celsius)
{

    return (celsius * 9 / 5) + 32;
}
int main()
{
    celsius_to_fahrenheit(30);
    printf("30 degrees Celsius is equal to %d degrees Fahrenheit\n", celsius_to_fahrenheit(30));
    return 0;
}
