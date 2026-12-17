#include <stdio.h>

int main()
{
    int d,m,y;
    printf("Enter date (dd mm yyyy): ");
    scanf("%d%d%d", &d, &m, &y);

    if (d>31){
        printf("Invalid date\n");
    } 
    else if (d>30 && (m==2 || m==4 || m==6 || m==9 || m==11)){
        printf("Invalid date\n");
    }
    else if (d>28 && m==2 && y%4!=0){
        printf("Invalid date\n");
    }
    else if (d>29 && m==2 && y%4==0){
        printf("Invalid date\n");
    }
    else{
        printf("Valid date\n");

    if(d==30 && (m==4 || m==6 || m==9 || m==11)){
        printf("The next date is 01 %d %d", m+1,y);
    }
    else if(d==31 && (m==1 || m==3 || m==5 || m==7 || m==8 || m==10)){
        printf("The next date is 01 %d %d", m+1,y);
    }
    else if(d==31 && m==12){
        printf("The next date is 01 01 %d",y+1);
    }
    else if(d==28 && m==2 && y%4!=0){
        printf("The next date is 01 03 %d",y);
    }
    else if(d==29 && m==2 && y%4==0){
        printf("The next date is 01 03 %d",y);
    }
    else{
        printf("The next date is %d %d %d", d+1,m,y);
    }
}

    return 0;
}