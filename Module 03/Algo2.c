#include <stdio.h>
int j,i,temp,n;
int main(void){
    printf("Enter the size of digits of your nember: ");
    scanf("%d", &n);
    int num[n];
    printf("enter your nember, digit by digit\n");
    for (i=0;i<n;i++){
        printf("Enter the value of the digit %d: ", i);
        scanf("%d", &num[i]);
    }
    i =0;
    j =n-1;
    while (i<j){
        temp=num[j];
        num[j]=num[i];
        num[i]=temp;
        i++;
        j--;
    }
    printf("The invers nember is: ");
    for (i=0;i<n;i++){
        printf("%d", num[i]);
    }

    return 0;
}