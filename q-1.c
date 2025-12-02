//q-1  write a recursive function to compute the sum of the digit of a number  
 

#include <stdio.h>
    int sum(int n){
        if(n==0 || n==1){
            return 1;
        }
        return n+sum(n-1);
    }
int main() {
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    
    int num = sum(n);
    printf("%d",num);
}
