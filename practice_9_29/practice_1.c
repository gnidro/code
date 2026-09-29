#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
int main()
{
	int arr1[10] = { 1,2,3,4,5,6,7,8,9 };
	printf("%zu\n", sizeof(arr1));
	printf("%zu\n", sizeof(int[10]));
	int i = 0;
	for (i = 0;i < 9;i++)
	{
		printf("%d", arr1[i]);
	}

	return 0;
}


#include<stdio.h>
int main()
{
	int arr1[5];
	int i = 0;
	for (i = 0;i <= 4; i++)
	{
		scanf("%d", &arr1[i]);
	}
	for (i = 0;i <= 4;i++)
	{
		printf("%d ", arr1[i]);
	}



	return 0;

}


#include<stdio.h>
int main()
{
	int arr1[5];
	int i = 0;
	for (i = 0;i <= 4;i++)
	{
		scanf("%d", &arr1[i]);
	}
	for (i = 0;i <= 4;i++)
	{
		printf("%d", arr1[i]);
	}




	return 0;

}



#include<stdio.h>
int main()
{
	int i = 0;
	int arr1[10];
	int sz = sizeof(arr1) / sizeof(arr1[0]);
	for (i = 0;i <= 9;i++)
	{
		printf("&arr1[%d] = %p\n", i, &arr1[i]);
	}



	return 0;
}



#include<stdio.h.>
#include<windows.h>
int main()
{
	char arr1[] = "Welcome to YTU";
	char arr2[] = "##############";
	int left = 0;
	int right = strlen(arr1) - 1;
	while (left <= right)
	{
		arr2[left] = arr1[left];
		arr2[right] = arr1[right];
		printf("%s\n", arr2);
		Sleep(1000);
		system("cls");
		left++;
		right--;
	}
	printf("Welcome to YTU");

	return 0;
}


#include<stdio.h>
int main()
{
	int k = 7;
	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int left = 0;
	int sz = sizeof(arr) / sizeof(arr[0]);
	int right = sz - 1;
	
	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (arr[mid] < k)
		{
			left = mid + 1;
		}
		else if (arr[mid]> k)
		{
			right = mid - 1;
		}
		else
		{
			printf("找到了，下标是%d", mid);
			break;
		}
	}
	if (left > right)
	{
		printf("找不到");
	}


	return 0;
}


#include<stdio.h>
int main()
{
	int arr2[3][5] = { 1,2,3,4,5, 2,3,4,5,6, 3,4,5,6,7 };
	int i = 0;
	
	for (i = 0;i <= 2;i++)
	{
		int j = 0;
		for (j = 0; j <= 4;j++)
		{
			printf("%d ", arr2[i][j]);
		}
		printf("\n");
	}




	return 0;
}

#include<stdio.h>
int main()
{
	int arr2[3][3] = { 1,2,3, 4,5,6, 7,8,9 };
	int i = 0;
	int j = 0;
	for (i = 0;i < 3;i++)
	{
		for (j = 0;j < 3;j++)
		{
			printf("%d ", arr2[i][j]);
		}
		printf("\n");
	}



	return 0;
}



#include<stdio.h>
int main()
{
	int arr2[2][3] = { 0 };
	int i = 0;
	int j = 0;
	for (i = 0;i < 2;i++)
	{
		for (j = 0;j < 3;j++)
		{
			scanf("%d", &arr2[i][j]);
		}
	}



	return 0;
}


#include<stdio.h>
int main()
{
	int arr2[3][5] ;
	int i = 0;
	int j = 0;
	for (i = 0;i < 3;i++)
	{
		for (j = 0;j < 5;j++)
		{
			printf("&arr2[%d][%d] = %p\n",i,j, &arr2[i][j]);

		}
	}


	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	double r = sqrt(16.0);
	printf("%f\n", r);
	printf("%.2f\n", r);




	return 0;

}


int average(int x, int y)
{
	int z = (x + y) / 2;
	return z;
}

#include<stdio.h>
int main()
{
	int num1 = 0;
	int num2 = 0;
	scanf("%d %d", &num1, &num2);
	int avg = average(num1, num2);
	printf("%d", avg);



	return 0;
}

int Max(int x, int y)
{
	int z = x - y;
	if (z > 0)
	{
		z = x;

	}
	else
	{
		z = y;

	}
	return z;
}


#include<stdio.h>
int main()
{
	int num1 = 0;
	int num2 = 0;
	scanf("%d %d", &num1, &num2);
	int M = Max(num1, num2);
	printf("%d", M);



	return 0;
}



































