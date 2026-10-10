#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void InitBoard(char arr[ROWS][COLS], int x, int y, char set)
{
	int i = 0;
	int j = 0;
	for (i = 0;i < x;i++)
	{
		for (j = 0;j < y;j++)
		{
			arr[i][j] = set;

		}
	}
}



void Display(char show[ROWS][ROWS], int x, int y)
{
	int i = 0;
	int j = 0;
	for (j = 0;j <= y;j++)
	{
		printf("%d ",j);
	}
	printf("\n");
	for (i = 1;i < x;i++)
	{
		printf("%d ", i);
		for (j = 1;j <= y;j++)
		{
			printf("%c ", show[i][j]);
		}
		printf("\n");
	}
	printf("\n");
}


void Setmine(char mine[ROWS][ROWS], int x, int y, char set)
{
	int count = EASY_COUNT;
	int r = 0;
	int c = 0;

	while(count)
	{
		int r = rand() % x + 1;
		int c = rand() % y+ 1;
		if (mine[r][c] == '0')
		{
			mine[r][c] = '1';
			count--;

		}

	}

}



int Get_Mine(char mine[ROWS][COLS], int r, int c)
{
	int i = 0;
	int j = 0;
	int num = 0;
	for (i = -1;i <= 1;i++)
	{
		for (j = -1;j <= 1;j++)
		{
			 num += (mine[r + i][c + j] - '0');

		}
	}
	return num;

}


void Find_Show(char show[ROWS][COLS],char mine[ROWS][COLS],int x,int y)
{
	int r = 0;
	int c = 0;
	int win = 0;

	while (win<=71)
	{
		printf("请猜坐标：");
		scanf("%d %d", &r, &c);
		if (r >= 1 && r <= 9 && c >= 1 && c <= 9)
		{
			if (show[r][c] == '1')
			{

				printf("该坐标已经猜过了，请重新输入：");

			}
			else
			{
				if (mine[r][c] == '0')
				{
					int count = Get_Mine(mine, r, c);
					show[r][c] =(char)(count+'0');
					Display(show, ROW, COL);
					win++;

				}
				else

				{
					printf("您已被炸死，游戏失败");
					Display(show, ROW, COL);
					break;

				}
			}
		}
		else
		{
			printf("您输入的坐标不在范围之内请重新输入：");
		}
   }
}
