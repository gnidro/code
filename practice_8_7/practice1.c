#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int a = 0;
	a = 10;
	printf("%d", a);
	return 0;
}


#include <stdio.h>
int main()
{
	int a = 0;
	a = 10;
	printf("%d", a);
	return 0;

}

#include <stdio.h>
int main()
{
	int a = 0;//初始化
	a = 28;//赋值
	a++;
	printf("%d", a);
	return 0;
}

#include <stdio.h>
int main()
{
	int a = 0;
	a = 43289;
	++a;
	printf("%d", a);
	return 0;

}

#include <stdio.h>
int  main()
{
	int n = 73;
	int m = n++;
	printf("n = %d", n);
	printf("m = %d", m);
	return 0;
}

#include <stdio.h>
int main()
{
	int n = 9243;
	int m = ++n;
	printf("n = %d\n", n);
	printf("m = %d\n", m);
	return 0;
}

#include <stdio.h>
int main()
{
	int n = 74;
	int m = n--;
	printf("n = %d",n);
	printf("m = %d", m);
	return 0;
}

#include <stdio.h>
int main()
{
	int n = 876;
	int m = --n;
	printf("n = %d\n",n);
	printf("m = %d\n", m);
	return 0;
}


#include <stdio.h>
int main()
{
	int a = -6;
	printf("%d\n", a);
	printf("%d\n", -a);
	return 0;
}

#include <stdio.h>
int main()
{
	int a = 34;
	int b = 33456;
	float i = (float)a / b;
	printf("i = %f", i);
	return 0;
}

#include <stdio.h>
int main()
{
	int a = 2463;
	int b = 3296;
	float g = (float)a / b;
	printf("g = %f", g);
	return 0;
}


#include <stdio.h>
int main()
{
	int a = 23496;
	int b = 43652;
	float m = (float)a / b;
	printf("m = %f", m);
	return 0;

}

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	if (a % 2 == 1)
		printf("是奇数\n");

	return 0;
}

#include <stdio.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	if (a % 2 == 1)
		printf("a是奇数");
	return 0;
}


#include <stdio.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	if(a % 2 == 1);
	printf("a是奇数");
	return 0;

}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int a = 0;

	scanf("%d", &a);

	if (a % 2 == 1)
	    printf("a是奇数\n");
	else
		printf("a是偶数\n");

	return 0;

}

#include <stdio.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	if (a % 2 == 1)
		printf("a是奇数");
	else
		printf("a是偶数");
	return 0;
}


#include <stdio.h>
int main()
{
	int score = 0;
	scanf("%d", &score);
	if (score >= 60)
		printf("拿捏拿捏");
	else
		printf("补考补考");
	return 0;

}


#include <stdio.h>
int main()
{
	int score = 0;
	scanf("%d", &score);
	if (score >= 60)
	{
		printf("拿捏拿捏\n");
		printf("庆祝一下\n");
	}
	else
	{
		printf("补考补考\n");
		printf("复习复习\n");
	}
		return 0;

}


#include <stdio.h>
int main()
{
	int score = 0;
	scanf("%d", &score);
	if (score >= 60)
	{
		printf("拿捏拿捏\n");
		printf("庆祝一下\n");
	}
	else
	{
		printf("补考补考\n");
		printf("复习复习\n");
	}
	return 0;
}


#include <stdio.h>
int main()
{
	float total = 0;
	scanf("%f", &total);
	if (total >= 50)
		printf("满50元，优惠15元，实际付款%.2f\n", total - 15);
	else if (total >= 30)
		printf("满30元，优惠8元，实际付款%.2f\n", total - 8);
	else if (total >= 20)
		printf("满20元，优惠5元，实际付款%.2f\n", total - 5);
	else
		printf("不满20元，不能参与活动");
}