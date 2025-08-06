#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//int main()
//{
//	int line = 0;
//	while (line < 200000)
//	{
//		line++;
//		printf("代码积累量：%d\n", line);
//	}
//	if (line >= 200000)
//	{
//		printf("好offer！");
//	}
//	return 0;
//}


//int add(int x, int y)
//{
//	int s = 0;
//	s = x + y;
//	return s;
//}
//
//int main()
//{
//	int n1 = 0;
//	int n2 = 0;
//	printf("请输入两个整数，（中间用一个空格隔开）");
//	scanf("%d %d", &n1, &n2);
//	printf("和为：%d", add(n1, n2));
//	return 0;
//}


int main()
{
	int i = 0;
	int arr[10] = { 10,11,12,13,14,15,16,17,18,19 };
	printf("%d\n\n", arr[5]);
	while (i < 10)
	{
		printf("%d\n", arr[i]);
		i++;
	}
	return 0;
}