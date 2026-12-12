# include <stdio.h>
int main() {
    int sum = 0;
     int arr[10] = {2,4,6,8,10,12,14,16,18,20};
     for(int i=0; i<10; i++){
        sum = sum + arr[i];
     }
     printf("%d\n",sum);
}