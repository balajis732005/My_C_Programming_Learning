/*
In a town,the percentage of men is 52.The percentage of total literacy is 48.
If total percentage of literate men is 35 of the total pop[ulation,write a
program to find the total number of illiterate men and women if the
population of the town is 80,000 ?
*/
void main()
{
 long long int total_pop,pop_men,pop_women,pop_literate,pop_literate_men,pop_literate_women,pop_illiterate,pop_illiterate_men,pop_illiterate_women;
 clrscr();
 printf("Enter the total population : ");
 scanf("%lld",&total_pop);
 pop_men=(52*total_pop)/100;
 pop_women=total_pop-pop_men;
 pop_literate=(48*total_pop)/100;
 pop_literate_men=(35*total_pop)/100;
 pop_literate_women=pop_literate-pop_literate_men;
 pop_illiterate=total_pop-pop_literate;
 pop_illiterate_men=total_pop-pop_literate_men;
 pop_illiterate_women=total_pop-pop_literate_women;
 printf("\n\tDETAILS : \n");
 printf("\t=======\n");
 printf("TOTAL POPULATION : %lld\n",total_pop);
 printf("MENS IN TOTAL POPULATION : %lld\n",pop_men);
 printf("WOMENS IN TOTAL POPULATION : %lld\n",pop_women);
 printf("LITERATE IN TOTAL POPULATION : %lld\n",pop_literate);
 printf("LITERATE MEN IN TOTAL POPULATION : %lld\n",pop_literate_men);
 printf("LITERATE WOMEN IN TOTAL POPULATION : %lld\n",pop_literate_women);
 printf("LITERATE IN TOTAL POPULATION : %lld\n",pop_illiterate);
 printf("ILLITERATE MEN IN TOTAL POPULATION : %lld\n",pop_illiterate_men);
 printf("ILLITERATE WOMEN IN TOTAL POPULATION : %lld\n",pop_illiterate_women);
 getch();
}
