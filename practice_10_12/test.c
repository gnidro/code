#define _CRT_SECURE_NO_WARNINGS


#include<stdio.h>
int main()
{
	int arr[3];
	scanf("%d%d%d", &arr[0], &arr[1], &arr[2]);
	int i = 0;
	int j = 0;
	int temp = 0;
	for (i = 0;i < 2;i++)
	{
		for (j = 0;j < 2 - i;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	char arr2[4];
	scanf("%s", &arr2);
	for (i = 0;i <= 2;i++)
	{
		if (arr2[i] == 'a')
		{
			printf("%d ", arr[0]);

		}
		else if (arr2[i] == 'b')
		{
			printf("%d ", arr[1]);

		}
		else if (arr2[i] == 'c')
		{
			printf("%d ", arr[2]);
		}
	}



	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int arr[100];
    int i = 0;
    for (i = 0;i < 100;i++)
    {
        scanf("%d", &arr[i]);
    }
    int j = 0;
    for (i = 0;i < n - 1;i++)
    {
        for (j = 0;j < n - 1 - i;j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("%d", arr[0]);



	return 0;
}


// test.c
#define _crt_secure_no_warnings
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int arr[100];               
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);   
    }

    int min = arr[0];           
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    printf("%d", min);
    return 0;
}



#include<stdio.h>
int main()
{
	int n = 0;
	int k = 0;
	scanf("%d%d", &n, &k);
	double num1 = 0;
	double num2 = 0;
	int count = 0;


	for (int i = 1;i <= n;i++)
	{
		if (i % k == 0)
		{
			num1 += i;
			count++;
		}
		else
		{
			num2 += i;
		}
	}
	printf("%.1lf %.1lf", num1 / count, num2 / (n - count));




	return 0;
}



#include<stdio.h>
#include<math.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	int day = 0;
	for (day = 1; ;day++)
	{
		if (a != 1)
		{
			a-=ceil((double)a / 2);

		
		}
		else if(a==1)
		{
			printf("%d", day);
			break;
		}
	}





	return 0;
}




#define _crt_secure_no_warnings
#include<stdio.h>
int main()
{
	double m = 0;
	int n = 0;
	scanf("%lf%d", &m, &n);

	int n = 0;
	double current_height = m;
	double total_height = 0;

	for (n = 1;n <= n;n++)
	{
		total_height += current_height;
		current_height /= 2;

		if (n < n)
		{
			total_height += current_height;
		}

	}

	printf("%.2lf %.2lf", current_height, total_height);


	return 0;
}





#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int i = 0;
	int j = 0;
	int num = 0;
	for (i = 1;i <= n;i++)
	{
		for (j = 1;j <= n;j++)
		{
			printf("%d",)
		}
	}




	return 0;
}



















