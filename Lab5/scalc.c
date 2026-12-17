#include <stdio.h>
#include <math.h>

int mainMenu();
int arithmeticMenu();
void trigonometry();
void exponentials();

double add(double a, double b);
double subtract (double a, double b);
double multiply (double a, double b);
double divide (double a, double b);

double arithmeticSubMenu(double a, double b);


int main(){

int option = mainMenu();

switch (option){
    case 1:
    int choice1;
    choice1 = arithmeticMenu();
    double a,b;
    printf ("Enter a and b: ");
    scanf("%lf %lf", &a, &b);
    switch(choice1){
        case 1:
        double sum = add(a,b);
        printf("Result: %.2lf\n", sum);
        break;

        case 2:
        double diff = subtract(a,b);
        printf("Result: %.2lf\n", diff);
        break;

        case 3:
        double product = multiply(a,b);
        printf("Result: %.2lf\n", product);
        break;

        case 4:
        double quotient = divide(a,b);
        printf("Result: %.2lf\n", quotient);
        break;

       

    }
    
}
return 0;
}

int mainMenu(){
printf("---MAIN MENU---\n1. Basic Arithmetic\n2. Trigonometry\n3. Exponentials\n4. Exit\n");
int option;
printf("Select an option: ");
scanf("%d", &option);
return option;
}

int arithmeticMenu(){
printf("\n---BASIC ARITHMETIC MENU---\n1. Addition (a+b)\n2. Subtraction(a-b)\n3. Multiplication(a x b)\n4. Division(a/b)\n5. Return to Main Menu\n");
int choice1;
printf("Select an option: ");
scanf("%d", &choice1);
return choice1;
}

void trigMenu(){
printf("\n---TRIGONOMETRY MENU---\n1. Sine\n2. Cosine\n3. Tangent\n4. Return to Main Menu\n");
}

void expMenu(){
printf("\n---EXPONENTIALS MENU---\n1. Power\n2. Square Root\n3. Exponential\n4. Natural Logarithm\n5. Return to Main Menu\n");
}

double add(double a, double b){
    double sum = a + b;
    return sum;
}

double subtract (double a, double b){
    double diff = a - b;
    return diff;
}

double multiply (double a, double b){
    double product = a * b;
    return product;
}

double divide (double a, double b){
    double quotient = (double) a/b;
    return quotient;
}

double arithmeticSubMenu(double a, double b){

}