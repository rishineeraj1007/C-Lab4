#include <stdio.h>

void thermalTest (int durability, int tests);
void kineticTest (int durability, int tests);

int main(){

    printf("--- Aerospace Stress Tester ---\n");

    int type;
    int durability;
    int tests;

    do {
        printf("Enter Component Type (1=Valve, 2=Hull, 0=Exit): ");
        scanf("%d", &type);

        if (type==0){
            break;
        }


        printf("Enter Base Durability: ");
        scanf("%d", &durability);

        printf("Enter Test Cycles: ");
        scanf("%d", &tests);
        

        if(type==1){
            printf("Processing Thermal Test...\n");
            thermalTest(durability, tests);
        }

        else if(type==2){
            kineticTest(durability, tests);
            printf("Processing Kinetic Test...\n");
        }
    } while (type==1 || type== 2); 

    if(type==0){
        printf("Shutting down...");
    }

    


    
}

void thermalTest (int durability, int tests){
    for(int i=1; i<=tests; i++){
        int damage;
        damage = (durability%10) +5;
        durability = durability - damage;
        if ( durability<20){
            printf("[FAIL] Engine Valve melted during testing!\n\n");
            return;
        }

    }

    printf("[PASS] Hull Plate survived! Final Durability: %d\n\n", durability);
}

void kineticTest(int durability, int tests){
    for(int i=1; i<=tests; i++){
        if(durability>30){
        if(durability%2==0){
            durability = durability/2;
        }
        else{
            durability = durability -15;
        }
        }
        else{
            printf("[FAIL] Hull Plate shattered during testing!\n\n");
            return;
        }
    }

    printf("[PASS] Hull Plate survived! Final Durability: %d\n\n", durability);

}