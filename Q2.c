#include <stdio.h>
const char* detector(float s1,float s2,float s3,float *average){
*average=(s1+s2+s3)/3;
if(*average<50){
    return "Fail";
} else if(s1<40||s2<40||s3<40){
    return "fail";
}else return "Pass";

}



int main()
{
    float mark1, mark2, mark3,avg;
    const char* result;
    printf("Enter 1st subject mark: ");
    scanf("%f", &mark1);

    printf("Enter 2nd subject mark: ");
    scanf("%f", &mark2);

    printf("Enter 3rd subject mark: ");
    scanf("%f", &mark3);
    result = detector(mark1,mark2,mark3,&avg);
    printf("Average is %f and Result status  is %s ",avg,result);

        return 0;
}