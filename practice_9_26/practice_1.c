#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int num = 0;
	int flag = 1;
	int i = 0;
	for (num = 100;num <= 200;num++)
	{
		for (i = 2;i <= num--;i++)
		{
			if (num % i == 0)
			{
				flag = 0;
				break;
			}
			
		}
		if (flag)
		{
			printf("%d", num);
		}
	}


	return 0;
}


#include<stdio.h>
int main() 
{
	
	int num = 0;

	for (num = 100;num <= 200;num++)
	{
		int flag = 1;
		int i = 0;
		for (i = 2;i <= num-1;i++)
		{
			if (num % i == 0)
			{
				flag = 0;
				break;
			}
		
		}
		if (flag)
		{
			printf("%d", num);
		}
	}


	return 0;
}

void game()
{
	int r = rand() % 100 + 1;
	int guess = 0;
	printf("游戏已开始，请猜数字");
	while(1)
	{
			    scanf("%d", &guess);

		if (guess < r)
		{
			printf("猜小了");
		}
		else if(guess > r)
		{
			printf("猜大了");
		}
		else
		{
			printf("猜对了，游戏结束");
			break;
		}
	}
}




#include<stdio.h>
int main()
{
	srand((unsigned int)time(null));

	int intput = 0;
	do
	{
		printf("-------------------------------------------\n");
		printf("---------------- 1. 开始 ------------------\n");
		printf("---------------- 0. 退出 ------------------\n");
		printf("-------------------------------------------\n");
		printf("请选择：");
		scanf("%d", &intput);
		switch (intput)
		{
		case 1:
		{
			game();
			break;
		}
		case 0:
		{
			printf("退出游戏");
			break;
		}
		default:
		{
			printf("选择错误，重新选择");
			break;
		}
		}
	} while (intput);


	return 0;
}

void menu()
{
	printf("-----------------------------------------------------------------------\n ");
	printf("----------------------------- 1. 开始游戏 ----------------------------- \n");
	printf("----------------------------- 0. 退出游戏 ----------------------------- \n");
	printf("----------------------------------------------------------------------- \n");
	printf("请选择：");
}

void game()
{
	printf("请猜数字\n");
	int num = 0;
	int r = rand() % 100 + 1;
	while (1)
	{
		scanf("%d", &num);
		if (num < r)
		{
			printf("猜小了");
		}
		else if (num > r)
		{
			printf("猜大了");
		}
		else
		{
			printf("猜对了\n");
			break;
		}
	}
}




#include<stdio.h>
int main()
{

	srand((unsigned int)time(null));
	int input = 0;
	do
	{
		menu();
		scanf("%d", &input);
		switch (input)
		{
		case 1:
		{
			printf("游戏已开始\n");
			game();
			break;
		}
		case 0:
		{
			printf("bye");
			break;
		}
		default:
		{
			printf("输入错误，请重新输入");
			break;
		}
		}
	} while (input);
	
   


	return 0;
}
#include<stdlib.h>
#include<stdio.h>
int main()
{
	char arr1[] = "welcome to ytu";
	char arr2[] = "##############";
	size_t left = 0;
	size_t right = strlen(arr1) - 1;
	while (left <= right)
	{
		arr2[left] = arr1[left];
		arr2[right] = arr1[right];
		printf("%s\n", arr2);
		left++;
		right--;
		sleep(1000);
		system("cls");


	}
	printf("%s", arr2);


	return 0;
}


#/*include<stdio.h>
int main()
{
	char arr1[] = "welcome to ytu";
	char arr2[] = "##############";
	size_t left = 0;
	size_t right = strlen(arr1) - 1;
	while (left <= right)
	{
		arr2[left] = arr1[left];
		arr2[right] = arr1[right];
		printf("%s", arr2);
		left++;
		right--;
		sleep(1000);
		system("cls");
	}
	printf("%s", arr2);
	return 0;
}*/



#include<stdio.h>
int main()
{
	int arr [10] = 

	return 0;
}