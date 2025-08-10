#include <stdio.h>

int main(){

    int a;
    long int b = 4294967295; // (2^32)-1
    a=(int)b; // Garbage value for 'a'
    printf("%d\n",a);

    int c = 65;
    char d = (char)c;
    printf("%c\n",d);

    double e = 12.345;
    int f = (int)e;
    printf("%d : %.2lf\n",f,e);

    char g = 'z';
    long long int h = (long long int)g;
    printf("%lld\n",h);
    return 0;
}