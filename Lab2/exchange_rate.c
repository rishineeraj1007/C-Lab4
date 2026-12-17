#include <stdio.h>
int main()
{
    int r, er, d;
    printf("Enter amount in usd: ");
    scanf("%d", &d);
    printf("Enter exchange rate (1 USD = ? INR): ");
    scanf("%d", &er);
    float inr = d * er;
    printf("Amount in rupess is: %.2f\n", inr);
    return 0;

}
