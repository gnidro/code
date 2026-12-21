#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void InitBoard(char board[ROWS][COLS], int x, int y,char set)
{
	int i = 0;
	for (i = 0;i < x;i++)
	{
		int j = 0;
		for (j = 0;j < y; j++)
		{
			board[i][j] = set;
		}
	}
}

void Display(char board[ROWS][COLS], int x, int y)
{
	int i = 0;
	int j = 0;
	for (j = 0;j <= y;j++)
	{
		printf("%d ", j);

	}
	printf("\n");
	for (i = 1;i <= x;i++)
	{
		printf("%d ", i);

		for (j = 1;j <= y;j++)
		{
			printf("%c ", board[i][j]);

		}
		printf("\n");
	}
	printf("\n");
}

void Setmine(char mine[ROWS][COLS], int x, int y)
{
	int count = EASY_COUNT;
	while (count)
	{
		int r = rand() % x + 1;
		int c = rand() % y + 1;
		if (mine[r][c] != '1')
		{
			mine[r][c] = '1';
			count--;
		}
	}
}

static size_t Getmine_count(char mine[ROWS][COLS], int r, int c)
{
	int i = 0;
	int j = 0;
	size_t count = 0;
	for (i = -1;i <= 1;i++)
	{
		for (j = -1;j <= 1;j++)
		{
			count += (mine[r + i][c + j] - '0');

		}
	}
	return count;

}



void Findmine(char mine[ROWS][COLS], char show[ROWS][COLS], int x, int y)
{
	int r;
	int c;
	int win = 0;
	while (win<x*y-EASY_COUNT)
	{
		printf("请猜坐标");
		scanf("%d %d", &r, &c);
		if (r >= 1 && r <= x && c >= 1 && c <= y)
		{
			if (show[r][c] == '*')
			{
				if (mine[r][c] == '0')
				{
					size_t count = Getmine_count(mine, r, c);
					show[r][c] = (char)(count+'0');
					Display(show, ROW, COL);
					win++;

				}
				else
				{
					printf("您已被炸死，游戏失败\n");
					Display(show, ROW, COL);
					break;
				}
			}
			else
			{
				printf("该位置已排查过，请重新选择\n");
			}
		}
		else
		{
			printf("未查找到该坐标，请重新输入");

		}
	}
	if (win == x * y - EASY_COUNT)
	{
		printf("游戏结束，你获得了胜利\n");
		Display(show, ROW, COL);
	}
}
