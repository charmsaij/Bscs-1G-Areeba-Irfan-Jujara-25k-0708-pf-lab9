#include<stdio.h>
float totalbill(float p,float c){
if(c>50&&p>6){
    return ((8.0/100)*c)+((5.0/100)*c)+((15.0/100)*c)+c;
}
else if(c<=50&&p<=6){
    return ((8.0/100)*c)+((10.0/100)*c)+c;}
    else if(c<=50&&p>6){
        return ((5.0/100)*c)+((8.0/ 100) * c) + ((10.0 / 100) * c)+c;
    } else if(c<=50&&p==6){
        return ((8.0 / 100) * c) + ((10.0 / 100) * c) + c;}
        else if(c>50&&p==6)
        {
           return ((8.0 / 100) * c) + ((15.0 / 100) * c) + c;
        }
    
    else{
        return ((8.0 / 100) * c)+c;}
    }
    
int main(){

float people,cost,amount;
printf("\nEnter number of people:");
scanf("%f",&people);
printf("\nEnter cost of food:");
scanf("%f",&cost);


amount=totalbill(people,cost);
printf("\ntotal bill amount with tip+tax+servicecharge:%.2f",amount);

    return 0;
}