#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//int main()
//{
//	int a = 500;
//	int b = 100;
//	int r = a > b ? a : b;
//	printf("%d", r);
//}


//void test()
//{
//	int a = 1;
//	a++;
//	printf("%d ", a);
//}
//
//void test1()
//{
//	static int a = 1;
//	a++;
//	printf("%d ", a);
//}
//
//int main()
//{
//	int i = 0;
//	while (i < 10)
//	{
//		test1();
//		i++;
//	}
//	return 0;
//}


//extern int GGG;
//
//int main()
//{
//	printf("%d", GGG);
//	return 0;
//}


//extern int add(int x, int y);
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int z = (add(a, b));
//	printf("%d\n", z);
//	return 0;
//}


#define ADD(x,y) ((x)+(y))

int add(int x, int y)
{
	return x + y;
}

int main() 
{
	int a = 10;
	int b = 20;
	int c = ADD(a, b);
	printf("%d\n", c);
	printf("%d\n", add(a, b));
	return 0;
}