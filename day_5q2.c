#include<stdio.h>
void main(){
    int i ,n,fact,sum=0,j;
    printf("enter a number");

        scanf("%d",&n);
        i=n;
        while(i>0){
            j=i%10;
            fact=i;
            while(i>0){
                fact=fact*i;
                j++;
            }
            sum=sum+fact;
            i=i/10;
        }
        if(n==sum){
            printf("%d is a stron number",n);

        }
    else{
        printf("%d is not a strong number",n);
    
    }

    }
