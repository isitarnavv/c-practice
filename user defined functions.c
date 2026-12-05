
#include <stdio.h>
int force_of_attraction_by_earth(int mass);
int force_of_attraction_by_earth(int mass)
{
    int force = mass * 9.81;
    printf("The force of attraction by Earth is %d N\n", force);
    return force;
}

int main()
{
    int n;
    printf("enter mass of body in grams: \n");
    scanf("%d" ,&n);
    force_of_attraction_by_earth(n);
    return 0;
}
