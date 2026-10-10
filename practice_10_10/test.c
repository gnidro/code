#define _CRT_SECURE_NO_WARNINGS
#include"game.h"

void menu()
{
	printf("-------------------------\n");
	printf("--------1.开始游戏-------\n");
	printf("--------0.退出游戏-------\n");
	printf("-------------------------\n");
	printf("请选择:");

}


void game()
{
	char mine[ROWS][COLS];
	char show[ROWS][COLS];
	InitBoard(mine, ROWS, COLS, '0');
	InitBoard(show, ROWS, COLS, '*');
	Display(show, ROW, COL);
	Setmine(mine, ROW, COL,'1');
	Find_Show(show, mine, ROW, COL);

}





int main()
{
	int intput;
	do
	{
		srand((unsigned int)time(NULL));
		menu();
		scanf("%d", &intput);
		switch (intput)
		{
		case 1:
		{
			printf("游戏已开始\n");
			game();

			break;

		}
		case 0:
		{
			printf("游戏已退出\n");
			break;
		}
		default:
		{
			printf("输入错误，请重新输入\n");
			break;
		}
		}
	} while (intput);


	return 0;

}