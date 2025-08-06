#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int a = 0;
	int b = 0;
	printf("请输入数字a ");
	scanf("%d", &a);
	printf("请输入数字b ");
	scanf("%d", &b);
	printf("a+b=%d\n",a+b);
	return 0;
}