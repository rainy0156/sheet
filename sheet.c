#include <stdio.h>
int main()
{
printf("請輸入班級人數 : ");
int p;
scanf("%d",&p);
int grade[p][3];
int a,b;
for(a = 1;a <= p;a++)
{
	printf("請輸入第%d個同學的成績 : \n",a);
	for(b = 1;b <= 3;b++)
	{
		if(b == 1)
		{
			printf("國文 : ");
			scanf("%d",&grade[a][b]);
		}
		else if(b == 2)
		{
			printf("英文 : ");
			scanf("%d",&grade[a][b]);
		}
		else if(b == 3)
		{
			printf("數學 : ");
			scanf("%d",&grade[a][b]);
		}
	}
}
int total = 0;
printf("%10s%10s%10s%10s%10s%10s\n","編號","國文","英文","數學","小計","平均");
for(a = 1;a <= p;a++)
{
	printf("     A%04d",a+1);
	int sum = 0;
	for(b = 1;b <= 3;b++)
	{
		sum += grade[a][b];
		total += grade[a][b];
		printf("%10d",grade[a][b]);
	}
	printf("%10d%10.2f\n",sum,sum / 3.0f);
}
printf("%40s%d\n","合計",total);
	
	
	
	
	
	
	
	
return 0;
}

