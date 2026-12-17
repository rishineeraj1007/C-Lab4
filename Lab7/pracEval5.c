#include <stdio.h>
#include <string.h>

int main(){
    int n;
    char w[20][51];
    char common[51];  

    scanf("%d", &n);

    for(int i=0; i<n; i++){
        scanf("%s", w[i]);
    }

    strcpy(common, w[0]);

    for (int j = 1; j < n; j++) {
        int i = 0;

        while (common[i] != '\0' &&
            w[j][i] != '\0' &&
            common[i] == w[j][i]) {
            i++;
        }

        common[i] = '\0';
    }

    printf("%s\n", common);

    return 0;
}