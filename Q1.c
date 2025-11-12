#include<stdio.h>
int transaction(int c,int t){
    int newlimit;
    if(t<=c){
        printf("approved\n");
        newlimit=c-t;
        return newlimit;
    }
    else 
    printf("declined transaction \n");
    return c;



}





int main(){
    int t,c,newlimit;
    printf(" transaction amount=\n");
    scanf("%d",&t);
    printf("current remaining limit:\n");
    scanf("%d",&c);
    newlimit=transaction(c,t);

printf("old remaining limit %d",c);
printf("new limit %d",newlimit);

}