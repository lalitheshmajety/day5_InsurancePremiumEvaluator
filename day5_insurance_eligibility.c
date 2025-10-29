#include<stdio.h>
int main()
{
int a,c;
char b,F,f;
float premium;

	printf(" Enter your age\n gender\n health condition : 1.healthy 0.Unhealthy\n");
	scanf("%d %c %d",&a,&b,&c);

	if(c==0)
	{	if(a<25)
			{  
				printf("you are not eligible for this insurance\n");
			}

		else if(a>=25 && a<=40)
			{
				premium=9500;
				printf("Final premium : 9500\n");
			}

		else if(a>=41 && a<=60)
			{	premium=13000;
				printf("Final premium : 13000\n");
			}

		else
			{
				printf("you are not eligible for this insurance\n");
			}

	}

	
	else if(c==1)
	{	if(a<25)
                        {	premium=5000;
                                printf("Final premium : 5000\n");
                        }
                         
                else if(a>=25 && a<=40)
                        {	premium=7000;
                                printf("Final premium : 7000\n");
                        }       

                else if(a>=41 && a<=60)
                        {	premium=10000;
                                printf("Final premium : 10000\n");
                        }

                else 
                        {	premium=15000;
                                printf("Final premium : 15000\n");
                        }

	}

	if(premium>0)
	{
	if(b=='F' || b=='f')
	{	premium=premium*0.9;
		
		printf("You are eligible for a 10%% discount as u are a female\n");
	}	
			printf(" Total Premium : %.2f\n",premium);

}
}
