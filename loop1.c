#include <stdio.h>
int main(){
    int num1;

   printf("entrer un nombre:");
    scanf("%d", &num1);
    for(int num2 = 1; num2 >=0 &&num2<=10; num2++){
        int result = num1 * num2;

        printf("%d * %d = %d\n",num1, num2,result);
    }
  return 0;
}
