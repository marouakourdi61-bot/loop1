#include <stdio.h>

int main(){
    int num;
    int i = 1;
    long long factorielle = 1;
    int somme = 0;

    printf("enter un nombre entier positif: ");
    scanf("%d",&num);

    while(i<= num){
        factorielle *= i;
        somme += i;
        i++;
    }
    printf(" la factorielle de %d est %lld\n", num, factorielle);

    return 0;
}