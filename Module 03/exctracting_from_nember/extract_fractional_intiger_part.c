#include <stdio.h>
int i;
char num[100];
int main(void){
    printf("Enter your nember");
    scanf("%99s", num);
    printf("Your integer part is: ");
    for (i=0;num[i] != '.' && num[i] != '\0' && num[i] != ',' ;i++){
        printf("%c", num[i]);
    }
    if (num[i] == '.' || num[i] ==','){
        i++;
        printf("\nyour fractional part is: ");
        while (num[i] != '\0' ){
            printf("%c", num[i]);
            i++;
        }
    }
    return 0;
}