#include<stdio.h>
int housesystem(float t){
    int alertcode;
if(t>35){
    alertcode=1;
    printf("Heat Alet");
}else if(t<10){
    alertcode=2;
    printf("Cold Alert");
}else if(t>=15&&t<=25){
alertcode=3;
printf("Comfort Zone");}
else 

{ alertcode=4;
printf("Normal");}
return alertcode;
}
int main(){
    float temp;
    int code;
    printf("\nenter temprature in celcius:");
    scanf("%f",&temp);
    code=housesystem(temp);
    printf("\ncode Alert:%d\n",code);
    return 0;
}