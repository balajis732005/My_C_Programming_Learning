//STRING FUNCTIONS
#include<string.h>
void main()
{
 char s1[20],s2[20],s3[20]="BALAJI S",s4[20]=" CODE";
 clrscr();
 printf("Enter the string 1 : ");
 //scanf("%s",s);//Doesn't accept space
 gets(s1);
 printf("Enter the string 2 : ");
 scanf("%[^\n]%*c",&s2);
 printf("LENGTH OF STRING : %d\n",strlen(s1));
 printf("COMPARE TWO STRINGS : %d\n",strcmp(s1,s2));
			  // true=0 , false=any integer
 printf("COMPARE TWO STRINGS WITHOUT REGARDING THE CASE : %d\n",strcmpi(s1,s2));
		 //it returns true(0) without seeing upper or lower case
 printf("COPYING THE STRING AND STORE IN ANOTHER VARIABLE : %s\n",strcpy(s1,s2));
		 //copy s2 and store in s1
 printf("S1 : %s\tS2 : %s\n",s1,s2);
 printf("CONCATINATION : %s\n",strcat(s3,s4));
		  //concatenate s3,s4 and store in s3
 printf("S3 : %s\tS4 : %s\n",s3,s4);
 printf("LOWER CASE : %s\n",strlwr(s3));
		 //lower case the s3 and stores in s3
 printf("S3 : %s\n",s3);
 printf("UPPER CASE : %s\n",strupr(s1));
		 //upper case the s1 and stores in s1
 printf("S1 : %s\n",s1);
 printf("CONCATINATE STRING AND LETTER OF ANOTHER STRING : %s\n",strncat(s1,s4,2));
		 //concatinate s1 and n chracter of s4 and stores in s1
 printf("S1 : %s\n",s1);
 printf("COPYING THE LETTER OF ANOTHER STRING AND REPLACE : %s\n",strncpy(s1,s3,2));
		//copy the n letter of s3 and replace and stores in s1
 printf("S1 : %s\n",s1);
 printf("DUPLICATES THE STRING : %s\n",strdup(s1));
		//Didn't do anything
 printf("S1 : %s\n",s1);
 printf("REVERSE THE STRING : %s\n",strrev(s3));
	       //reverse the s3 and stores in s3
 printf("S3 : %s\n",s3);
 getch();
}
