#define _CRT_SECURE_NO_WARNINGS

//#include<stdio.h>
//int main()
//{
//	int s = 0;
//	int v = 0;
//	scanf("%d%d", &s, &v);
//	int walk_time = ceil((float)s / v);
//	int total_time = walk_time + 10;
//	int start_time = 480 - total_time;
//	if (start_time<0)
//	{
//		start_time += 1440;
//	}
//	int hour = start_time / 60;
//	int minutes = start_time % 60;
//	printf("%02d:%02d", hour, minutes);
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	float m = 0;
//	float h = 0;
//	scanf("%f %f", &m, &h);
//	float B = m / (h * h);
//
//	if (B < 18.5)
//	{
//		printf("Underweight");
//
//	}
//	else if ((B >= 18.5) && (B < 24))
//	{
//		printf("Normal");
//
//	}
//	else
//	{
//		printf("%g\nOverweight", B);
//	}
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	scanf("%d %d %d", &a, &b, &c);
//	int temp = 0;
//	if (a > b)
//	{
//		temp = a;
//
//	}
//
//
//
//
//	return 0;
//
//}



//#include<stdio.h>
//int main()
//{
//	/*int y = 0;
//	int m = 0;
//	scanf("%d %d", &y, &m);
//	switch (m)
//	{
//	case 1:
//	case 3:
//	case 5:
//	case 7:
//	case 8:
//	case 10:
//	case 12:
//		printf("31");
//		break;
//	case 4:
//	case 6:
//	case 9:
//	case 11:
//		printf("30");
//		break;
//	case 2:
//		{
//			if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
//			{
//				printf("29");
//
//			}
//			else
//			{
//				printf("28");
//			}
//			break;
//		}
//	}*/
//
//
//	int y = 0;
//	int m = 0;
//	int arr[13]={ 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//	scanf("%d %d", &y, &m);
//	if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
//	{
//		arr[2] = 29;
//	}
//	printf("%d", arr[m]);
//	return 0;
//}



