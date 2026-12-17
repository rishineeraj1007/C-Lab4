#include <stdio.h>
int main()
{
    double unit, cpr, bill;
    printf("Enter the number of units consumed: ");
    scanf("%lf", &unit);
    printf("Enter the cost per unit: ");
    scanf("%lf", &cpr);
    bill = unit * cpr;
    printf("The total electricity bill is: %.2lf\n", bill);
    return 0;
}
  