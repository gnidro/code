#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
int main()
{
	int score = 0;
	int is_warn = 0;
	int is_fail = 0;
	scanf("%d%d%d", &score, &is_warn, &is_fail);
	if (score >= 85)
	{
		if (is_warn == 0)
		{
			if (is_fail == 0)
			{
				printf("有奖学金");
			}

			else
			{
				printf("挂科，无奖学金");
			}
		}
		else
		{
			printf("受到警告，无奖学金");
		}
	}
	else

	{
		printf("成绩低于85，无奖学金");

	}




	return 0;

}


#include<stdio.h>
int main()
{
	int score = 0;
	int is_warn = 0;
	int is_fail = 0;
	scanf("%d%d%d", &score, &is_warn, &is_fail);
	if (score >= 85)
	{
		if (is_warn == 0)
		{

			if (is_fail == 0)
			{
				printf("有奖学金");
			}
			else

			{
				printf("挂科，无奖学金");

			}
		}
		else
		{
			printf("受到处分 ，无奖学金");
		}
	}
	else
	{

		printf("成绩低于85，无奖学金");
	}


	return 0;
}


#include<stdio.h>

int main()
{
	int year = 0;
	scanf("%d", &year);
	if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
	{
		printf("是闰年");
	}
	else
	{
		printf("不是闰年");
	}




	return 0;
}

#include<stdio.h>
int main()
{
	int year = 0;
	scanf("%d", &year);
	if (year % 4 == 0 && year % 100 != 0)
		printf("是闰年 ");

	else if (year % 400 == 0)
		printf("是闰年");
	else
		printf("不是闰年");








	return 0;
}



#include<stdio.h>
int main()
{
	int month = 0;
	scanf("%d", &month);
	if (month == 1 || month == 2 || month == 12)
		printf("是冬天");

	else
		printf("不是冬天");

	return 0;
}


#include<stdio.h>
int main()
{
	int has_key = 0;
	int hp = 0;
	int is_cursed = 0;
	scanf("%d%d%d", &has_key, &hp, &is_cursed);
	if ((has_key != 0 && hp >= 30) || (is_cursed != 0))
		printf("可以进入房间");

	else
		printf("不可以进入房间");

	return 0;
}


#include<stdio.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	switch (a % 3)
	{
	case 0:
		printf("%d", 0);
		break;
	case 1:
		printf("%d", 1);
		break;
	case 2:
		printf("%d", 2);
		break;


	}

	
	return 0;
}

#include<stdio.h>
int main()
{
	int num = 0;
	scanf("%d", &num);
	while (num)
	{
		printf("%d", num % 10);
		num /= 10;
	}
	return 0;
}


#include<stdio.h>
int main()
{
	int num = 0;
	scanf("%d", &num);
	while (num)
	{
		printf("%d", num % 10);
		num /= 10;
	}



	return 0;
}


#include<stdio.h>
int main()
{
	int num = 0;
	int i = 2;
	scanf("%d", &num);
	while (i <= num)
	{
		printf("%d ", i);

		i += 2;
	}


	return 0;
}




#include<stdio.h>
int main()
{
	int hp = 3000;
	int attack = 100;
	while (hp)
	{
		if (hp >= attack)
		{
			printf("您已对怪物造成%d伤害\n", attack);
			hp -= attack;
		}
		else

		{

			printf("您已对怪物造成%d伤害", hp);
		}
	}
	printf("您已击败怪物，获得胜利");


	return 0;
}



#include<stdio.h>
int main()
{
	int num = 0;
	int w = 0;
	for (num = 3;num <= 100;num+=3)
	{
		w += num;
	}
	printf("%d", w);



	return 0;
}

#include<stdio.h>
int main()
{
	int num = 0;
	int w = 0;
	for(num == 3;num <= 100;num += 3)
	{
		w += num;
	}
	printf("%d", w);
	return  0;
}


#include<stdio.h>
int main()
{
	int money = 10000;
	int year = 0;
	for (year = 1;year <= 5;year++)
	{
		 money *= (1 + 0.03);
	}
	printf("%d", money);




	return 0;
}


#include<stdio.h>
int main()
{
	int i = 1;
	for (;i <= 10;i++)
	{
		printf("%d\n", i);
	}
	return 0;
}


#include<stdio.h>
int main()
{
	int num = 0;
	scanf("%d", &num);
	int count = 0;
	do
	{
		count++;
		num /= 10;
	} while (num);
	printf("%d", count);


	return 0;
}


#include<stdio.h>
int main()
{
	int num = 0;
	int count = 0;
	scanf("%d", &num);
	do
	{
		count++;
		num /= 10;
	} while (num);
	printf("%d", count);

	return 0;
}


