#include <stdio.h>

int main() {
    int age;
    printf("Enter your age: ");
    
    // The program stops here and waits for your input
    scanf("%d", &age); 
    
    printf("You are %d years old.\n", age);
    return 0;
}
