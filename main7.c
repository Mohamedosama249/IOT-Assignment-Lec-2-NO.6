#include<stdio.h>
int main(){
    int x;
    int t;
    printf("enter the temperature of the water ");
    scanf("%d" ,&x);
    if(x >= 0 && x <= 30){
        t = 7;
    }else if(x > 30 && x <= 60){
        t = 5;
    }else if(x > 60 && x <= 90){
        t = 3;
    }else if(x > 90 && x <= 100){
        t = 1;
    }else if(x > 100){
        printf("temperature is invalid\n");
        return 0;
    }
    printf("%d mins is the required heater activation time\n" , t);
    return 0;
}