#include <stdio.h>

int harePopulation(int hp, int lp);
int lynxPopulation(int hp, int lp);

int main(){
    int months;
    int hp;
    int lp;
    printf("--- Ecological Simulator ---\n");

    printf("Enter starting Hare population: ");
    scanf("%d", &hp);

    printf("Enter starting Lynx population: ");
    scanf("%d", &lp);

    printf("Enter months to simulate: ");
    scanf("%d", &months);

    printf("Simulating...\n");

    for(int i=1; i<=months; i++){
        printf("Month %d: %d Hares | %d Lynx\n", i,harePopulation(hp,lp), lynxPopulation(hp,lp));
        hp = harePopulation(hp,lp);
        lp = lynxPopulation(hp,lp);

        if(hp==0 && lp==0){
            break;
        }

    }

    printf("=== Simulation Complete ===");

    return 0;
}

int harePopulation(int hp, int lp){
    int gainhp;
    int losehp;
    int finalhp;
    gainhp = hp*0.5;
    losehp = 2*lp;
    finalhp = hp + gainhp - losehp;

    if(finalhp<=0){
        return 0;
    }

    return finalhp;

}

int lynxPopulation(int hp, int lp){
    int gainlp;
    int loselp;
    int finallp;
    gainlp = hp * 0.05;
    loselp = lp * 0.2;
    finallp = lp + gainlp - loselp;

    if(finallp<=0){
        return 0;
    }

    return finallp;
}

