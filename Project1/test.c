#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void menu()
{
	printf("             涵哥扫雷               \n");
	printf("------------------------------------\n");
	printf("------------1.开始游戏--------------\n");
	printf("------------0.退出游戏--------------\n");
	printf("------------------------------------\n");

}



void game()
{
	char mine[ROWS][COLS];
	char show[ROWS][COLS];
	InitBoard(mine, ROWS, COLS,'0');
	InitBoard(show, ROWS, COLS,'*');
	Display(show,ROW,COL);
	Setmine(mine, ROW, COL);
	Findmine(mine, show, ROW, COL);


}

int main()
{
	int intput;
	srand((unsigned int)time(NULL));
	
	do
	{
		menu();
		printf("请选择：\n");
		scanf("%d", &intput);
		switch (intput)
		{
		case 1:
			printf("游戏已开始\n");
			game();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("选择错误，请重新选择\n");
			break;
		}
	} while (intput);






	return 0;
}