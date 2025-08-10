#include <stdio.h>

int main(){

    unsigned char ch = -10; // unsigned (-)ve == Respective (+)ve
    printf("%d\n",ch);

    printf("CHAR : %d\n",sizeof(char));
    printf("UNSIGNED CHAR : %d\n",sizeof(unsigned char));
    printf("SHORT INT : %d\n",sizeof(short int));
    printf("UNSIGNED SHORT INT : %d\n",sizeof(unsigned short int));
    printf("INT : %d\n",sizeof(int));
    printf("UNSIGNED INT : %d\n",sizeof(unsigned int));
    printf("LONG INT : %d\n",sizeof(long int));
    printf("UNISGNED LONG INT : %d\n",sizeof(unsigned long int));
    printf("LONG LONG INT : %d\n",sizeof(long long int));
    printf("UNSIGNED LONG LONG INT : %d\n",sizeof(unsigned long long int));
    printf("FLOAT : %d\n",sizeof(float));
    printf("DOUBLE : %d\n",sizeof(double));
    printf("LONG DOUBLE : %d\n",sizeof(long double));
    return 0;
}