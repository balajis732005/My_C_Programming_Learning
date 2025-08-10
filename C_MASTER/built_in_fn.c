#include <stdio.h>
#include <math.h>
#include <string.h>

int main(){

    //MATH.H
    double p = pow(2,3);
    printf("%lf\n",p);

    double ex = exp(1);
    printf("%lf\n",ex);

    double sq = sqrt(2);
    printf("%lf\n",sq);

    double lg = log(1000);
    printf("%llf\n",lg);

    double lg10 = log10(1000);
    printf("%llf\n",lg10);

    double flo = floor(12.4);
    double cel = ceil(12.4);
    printf("F : %llf - C : %llf\n",flo,cel);

    double fab = fabs(-23);
    printf("%llf\n",fab);

    //STRING.H
    //1)
    char st[] = "Comp";
    char *st_p = st;
    int len_st = strlen(st_p); // or strlen(st);
    printf("%i\n",len_st);

    //2)
    char fir[] = "one";
    char sec[] = "Sne";
    char *fir_p=fir,*sec_p=sec;
    int cmp = strcmp(fir_p,sec_p); // Same -> 0 , Different -> 1 and Doesn't ingnore Case
    printf("%d\n",cmp);

    //3)int strncmp(char *s,char *t,int n); -> Compare First 'n' Characters of s,t

    //4)
    char st1[]="ABCD";
    char st2[5];
    char *st2_p = strcpy(st2,st1);
    printf("%s : %s : %c\n",st1,st2,*(st2_p+1));

    //5)char *strncpy(char *s,char *t,int n); -> Copy First 'n' Characters fo t -> s

    //6)
    char d1[]="Hello";
    char d2[11]="World";
    char *d2_p = strcat(d2,d1);
    printf("%s : %s : %c\n",d1,d2,*d2_p);

    //7)char *strncat(char *s,char *t,int n); -> Concatinate First 'n' of t with the s
    
    //8)
    char f1[]="abcd";
    char se='c';
    char *fp = strchr(f1,se);
    printf("%c : %d\n",*fp,fp-f1);

    //9)char *strrchr(char *s,int n <or> char c); -> Find last occurance of c in s

    //10)
    char t1[]="aBcd";
    char *t1_pl = strlwr(t1);
    printf("%s : %c\n",t1,*t1_pl);
    char *t1_pu = strupr(t1);
    printf("%s : %c : %c\n",t1,*t1_pl,*t1_pu);

    //11)char *strupr(char *s);

    //12)
    char *rp = strrev(t1);
    printf("%s\n",t1);

    return 0;
}