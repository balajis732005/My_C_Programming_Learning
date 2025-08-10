#include<stdio.h>
/*
 SHOP -->
  1.BOOK-name , author , price
  2.MOBILE-brand , colour , price
*/
struct shop1
{
    double price;//8
    char *name,*author,*brand,*colour;//8+8+8+8
}o1;
struct shop2
{
    double price;//8
    union product//16
    {
        struct book//16
        {
            char *name,*author;
        }b;
        struct mobile//16
        {
            char *brand,*colour;
        }m;
    }pro;
}o2;
int main()
{
    printf("SIZE OF SHOP 1 : %d\n",sizeof(struct shop1));
    printf("SIZE OF SHOP 2 : %d\n",sizeof(struct shop2));
    char ch[100];
    printf("Enter your choice(book/mobile) : ");
    scanf("%[^\n]%*c",&ch);
    char c1[4]="book";
    char c2[6]="mobile";
    int c1n=0,c2n=0;
    for(int i=0;i<4;i++)
    {
        if(ch[i]==c1[i])
        {
            c1n++;
        }
    }
    for(int i=0;i<6;i++)
    {
        if(ch[i]==c2[i])
        {
            c2n++;
        }
    }
    if(c1n==strlen(ch))
    {
        o2.pro.b.name="RICH DAD POOR DAD";
        o2.pro.b.author="ROBERT HENRY";
        o2.price=2553.00;
        printf("\nBOOK NAME : %s",o2.pro.b.name);
        printf("\nAUTHOR NAME : %s",o2.pro.b.author);
        printf("\nPRICE : %lf\n",o2.price);
    }
    else if(c2n==strlen(ch))
    {
        o2.pro.m.brand="OPPO";
        o2.pro.m.colour="BLACK";
        o2.price=35008.00;
        printf("\nMOBILE BRAND : %s",o2.pro.m.brand);
        printf("\nMOBILE COLOUR : %s",o2.pro.m.colour);
        printf("\nPRICE : %lf\n",o2.price);
    }
    else
    {
        printf("INVALID CHOICE");
    }
    return 0;
}
