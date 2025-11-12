#include<stdio.h>
float shipping(float p,float w){
    if(p>100){
        printf("no shipping price");
        return 0+p;
    }
    else if(w<2&&p<=100){
        return 10+p;
    } else if(w>=2&&w<=5&&p<=100){
        return 15+p;
    } else if(w>5&&p<=100){
return 20+p;
    }
}









int main(){

    float price,weight,ship;
    printf("\nEnter price of your product:");
    scanf("%f",&price);
printf("\nPackage Weight (kg):");
scanf("%f",&weight);
ship=shipping(price,weight);
printf("\nTotal price is %f",ship);
return 0;
}