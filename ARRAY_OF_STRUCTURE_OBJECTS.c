/*
Declare a structure that represents the following hierarchical information.
(a)Student
(b)Roll Number
(c)Name
(d)Gender
(e)Date of Birth
(f)Marks of 3 subjects
Define a structure to store the name , an array marks[] which stores the marks of three different subjects ,
and a character grade.Write a program to display the details of the student whose name is entered by the user.?
*/
#include<stdio.h>
#include<string.h>
struct student
{
    char name[100];
    int roll,date,month,year;
    char gen;
    int mark[3];
};
int check(char[],char[],int);
int main()
{
    int n;
    printf("Enter no.of students : ");
    scanf("%d",&n);
    struct student o[n];
    for(int i=0;i<n;i++)
    {
        printf("\nEnter the Details of Student-%d\n\n",i+1);
        fflush(stdin);
        printf("Enter the name : ");
        scanf("%[^\n]%*c",&o[i].name);
        printf("Enter the roll number : ");
        scanf("%d",&o[i].roll);
        fflush(stdin);
        printf("Enter the gender(M/F) : ");
        scanf("%c",&o[i].gen);
        printf("Enter the Date of Birth in the format of (DD MM YY) : ");
        scanf("%d %d %d",&o[i].date,&o[i].month,&o[i].year);
        printf("Enter the marks in three subjects : ");
        scanf("%d %d %d",&o[i].mark[0],&o[i].mark[1],&o[i].mark[2]);
    }
    char ch[100];
    int coi,i;
    do
    {
        stat:
        fflush(stdin);
        printf("Enter the name student to shown his details : ");
        scanf("%[^\n]%*c",&ch);
        for(int j=0;j<n;j++)
        {
            i=check(o[j].name,ch,n);
            if(i!=-1)
            {
                break;
            }
        }
        if(i!=-1)
        {
            printf("\nDETAILS OF STUDENT --> %s\n",o[i].name);
            printf("\tNAME : %s\n",o[i].name);
            printf("\tROLL NUMBER : %d\n",o[i].roll);
            printf("\tGENDER : %c\n",o[i].gen);
            printf("\tDATE OF BIRTH : %d\\%d\\%d\n",o[i].date,o[i].month,o[i].year);
            printf("\tMARKS OF THREE SUBJECTS : %d %d %d\n",o[i].mark[0],o[i].mark[1],o[i].mark[2]);
            int tot=(o[i].mark[0]+o[i].mark[1]+o[i].mark[2])/3;
            if(tot>=90)
            {
                printf("\tGRADE : %c",'A');
            }
            else if((tot<90)&&(tot>=80))
            {
                printf("\tGRADE : %c",'B');
            }
            else if((tot<80)&&(tot>=70))
            {
                printf("\tGRADE : %c",'C');
            }
            else if((tot<70)&&(tot>=60))
            {
                printf("\tGRADE : %c",'D');
            }
            else if((tot<60)&&(tot>=50))
            {
                printf("\tGRADE : %c",'E');
            }
            else
            {
                printf("SORRY!!!YOUR ARE FAIL , BETTER LUCK NEXTTIME");
            }
            printf("\nIf you want to see another student details the press 1 otherwise exit 0 : ");
            scanf("%d",&coi);
        }
        else
        {
            printf("\nNAME NOT FOUNF , PLEASE ENTER VALID NAME \n");
            goto stat;
        }
    }while(coi!=0);
    return 0;
}
int check(char now[],char ch[],int n)
{
    int c=0;
    for(int i=0;i<strlen(ch);i++)
    {
        if(now[i]==ch[i])
        {
            c++;
        }
    }
    if(c==strlen(ch))
    {
        return c;
    }
    else
    {
        return -1;
    }
}

