# include <stdio.h>
void evenOdd(int n){
    if(n%2==0){
        printf("even\n");
    }
    else{
        printf("odd\n");
    }
}
int digitSum(int n){
    int sum = 0;
    while(n>0){
        int digit = n%10;
        n=n/10;
        sum = sum+digit;
    }
    return sum;
}
int main() {
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    evenOdd(n);
    printf("sum od digits = %d", digitSum(n));
    return 0;
}