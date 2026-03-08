#include <stdio.h>
#include <stdbool.h>

int main(){
    int s=0;
    int e=0;
    //user input
    printf("Enter first integer: ");
    scanf("%d", &s);
    printf("Enter second integer: ");
    scanf("%d", &e);
    //swap if first>second
    if(s>e){
        int temp=s;
        s=e;
        e=temp;
    }
    printf("The prime numbers between %d and %d are: \n", s, e);
    //checking if the numbers from first to second integers r prime or not
    for(int i=s; i<=e; i++){
        bool isPrime=true;
        //1 and 0 arent prime numbers
        if(i<=1){
            isPrime=false;
        }
        else{
            //since the condition of being a prime is divisible ONLY by 1 and itself
            //we r gon check the range from 1+1 to the number-1
            for(int j=2; j<i; j++){
                if(i%j==0){
                    isPrime=false;
                    break;
                }
            }
        }
        //if it's true, print it        
        if(isPrime){
            printf("%d ", i);
        }
    }   
    return 0;
}