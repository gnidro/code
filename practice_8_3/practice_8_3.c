#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>
int main()
{
	_Bool flag = true;
	if (flag)
		printf("I like C");
	return 0;
}
#include <stdio.h>
#include <stdbool.h>
int main()
{
	_Bool flag = false;
	if (flag)
		printf("I like C");
	else
		printf("I like code");
	return 0;
}
#include <stdio.h>
int main()
{
	printf("%zu", sizeof(_Bool));
	return 0;
}
#include <stdio.h>
int main()
{
	printf("%zu", sizeof(_Bool));
	return 0;
}
#include <stdio.h>
int main()
{
	printf("%zu", sizeof(int));
	return 0;
}
#include <stdio.h>
int main()
{
	printf("%zu", sizeof(char));
	return 0;
}
