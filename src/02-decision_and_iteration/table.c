# include <stdio.h>
int main() {
    /* using for loop 
    for(int i=1;i<=10;i++){
        for(int j=2;j<=10; j++){
            printf("%d\t",i*j);
        }
        printf("\n");
    }*/
    // using while loop 
    int i=1;
    while(i<=10){
        int j=2;
        while(j<=10){
            printf("%d\t",i*j);
            j++;
        }
        printf("\n");
        i++;
    }
    
    return 0;
}
