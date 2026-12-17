#include <stdio.h>

double celsiusToFahrenheit(double c);
void printTemperatureReport(double c);

int main(){
    printTemperatureReport(0.0);
    printTemperatureReport(30.0);
    printTemperatureReport(100.0);

return 0;
}

double celsiusToFahrenheit(double c){
    return c*9.0/5.0 +32 ;
}

void printTemperatureReport(double c){
    double f = celsiusToFahrenheit(c);
    printf("%.1fC is equal to %.1fF\n", c, f);

}