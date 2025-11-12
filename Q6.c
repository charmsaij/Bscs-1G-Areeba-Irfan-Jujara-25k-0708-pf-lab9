#include<stdio.h>
void netincome(float g,float*t,float*n){
if(g<20000){
    *t=0;
}
else if(g<50000){
    *t=(g-20000)*(10/100);
}
else
    *t = (30000 * 0.10) + (g - 50000) * 0.20;

*n=g-*t;
}


int main(){
    float gross,tax,net;
    printf("Gross salary:");
    scanf("%f",&gross);
    netincome(gross,&tax,&net);
    printf("\ntax amount:%f\n net income:%f",tax,net);

return 0;
}