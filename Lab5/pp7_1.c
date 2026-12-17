#include <stdio.h>

void castleBuilder(int n);

int main(void) {
    printf("--- ASCII Art Castle Builder ---\n");

    int n;
    printf("Enter scale size N (>= 3): ");
    scanf("%d", &n);

    if (n < 3) {
        printf("Error: Scale size must be at least 3.\n");
        return 0;
    }

    castleBuilder(n);

    return 0;
}

void castleBuilder(int n) {
    // TODO: implement ASCII castle generation using n
}
