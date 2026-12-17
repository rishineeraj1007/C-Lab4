#include <stdio.h>
int main()
{
    double m, v, ke;
    printf("Enter mass in kg: ");
    scanf("%lf", &m);
    printf("Enter velocity in m/s: ");
    scanf("%lf", &v);
    ke = 0.5 * m * v * v;
    printf("The kinetic energy is: %.2lf J" , ke);

    return 0;
}
