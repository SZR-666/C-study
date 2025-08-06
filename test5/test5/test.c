#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <Windows.h>
#include <time.h>

//int main()
//{
//	int age = 20;
//	if (age >= 18)
//	{
//		printf("成年\n");
//	}
//	else
//	{
//		printf("未成年\n");
//	}
//	age < 18 ? printf("未成年\n") : printf("成年\n");
//	return 0;
//}


//int main()
//{
//	int age = 10;
//	printf("请输入年龄");
//	scanf("%d", &age);
//	if (age < 18)
//	{
//		printf("未成年\n");
//	}
//	else if (age >= 18 && age < 28)
//	{
//		printf("青年\n");
//	}
//	else if (age >= 28 && age < 40)
//	{
//		printf("中年\n");
//	}
//	else if (age >= 40 && age < 60)
//	{
//		printf("壮年\n");
//	}
//	else if (age >= 60 && age <= 100)
//	{
//		printf("老年\n");
//	}
//	else
//	{
//		printf("老寿星");
//	}
//	return 0;
//}


//int main()
//{
//	int a = 0;
//	printf("请输入一个数");
//	scanf("%d", &a);
//	if (0 == a % 2)
//	{
//		printf("偶数\n");
//	}
//	else if (1 == a % 2)
//	{
//		printf("奇数\n");
//	}
//	return 0;
//}


//int main()
//{
//	int a = 1;
//	while (a <= 100)
//	{
//		if (1 == a % 2)
//		{
//			printf("%d\n", a);
//		}
//		a++;
//	}
//	return 0;
//}


//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//	switch (day)
//	{
//	case 1:
//		printf("星期1\n");
//		break;
//	case 2:
//		printf("星期2\n");
//		break;
//	case 3:
//		printf("星期3\n");
//		break;
//	case 4:
//		printf("星期4\n");
//		break;
//	case 5:
//		printf("星期5\n");
//		break;
//	case 6:
//		printf("星期6\n");
//		break;
//	case 7:
//		printf("星期天\n");
//		break;
//	}
//	return 0;
//}


//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//	switch (day)
//	{
//	case 1:
//	case 2:
//	case 3:
//	case 4:
//	case 5:
//		printf("Weekday\n");
//		break;
//	case 6:
//	case 7:
//		printf("Weekend\n");
//		break;
//	default:
//		printf("输入错误！");
//		break;
//	}
//	return 0;
//}


//int main()
//{
//	int i = 1;
//	while (i <= 10)
//	{
//		printf("%d\n", i);
//		i++;
//	}
//	return 0;
//}


//int main()
//{
//	int i = 1;
//	while (i <= 10)
//	{
//		if (i == 5)
//		{
//			i++;
//			continue;
//		}
//		printf("%d\n", i);
//		i++;
//	}
//}


//int main()
//{
//	int ch = 0;
//	while ((ch = getchar()) != EOF)
//	{
//		putchar(ch);
//	}
//	return 0;
//}


//int main()
//{
//	char password[20] = { 0 };
//	printf("请输入密码->");
//	scanf("%s", password);
//	printf("请确认密码(Y/N)->");
//	int ch = 0;
//	while ((ch = getchar()) != '\n')
//	{
//
//	}
//	int ret = getchar();
//	if ('Y' == ret)
//	{
//		printf("Yes\n");
//	}
//	else if ('N' == ret)
//	{
//		printf("No\n");
//	}
//	return 0;
//}


//int main()
//{
//	char ch = '\0';
//	while ((ch = getchar()) != EOF)
//	{
//		if (ch < '0' || ch>'9')
//		{
//			continue;
//		}
//		putchar(ch);
//	}
//	return 0;
//}


//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 10; i++)
//	{
//		if (i == 5)
//		{
//			continue;
//		}
//		printf("%d ", i);
//	}
//	return 0;
//
//}


//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 10; i++)
//	{
//		for (j = 0; j < 10; j++)
//		{
//			printf("hehe ");
//		}
//		printf("\n\n");
//	}
//	return 0;
//
//}


//int main()
//{
//	int i = 1;
//	do
//	{
//		if (i == 5)
//		{
//			continue;
//		}
//		printf("%d\n", i);
//		i++;
//	} 
//	while (i<=10);
//	return 0;
//
//}


//int main()
//{
//	int n = 0;
//	int i = 0;
//	int a = 1;
//	scanf("%d", &n);
//	for (i = 1; i <= n; i++)
//	{
//		a *= i;
//	}
//	printf("%d\n", a);
//	return 0;
//}


//int main()
//{
//	int n = 0;
//	int i = 0;
//	int a = 1;
//	int r = 0;
//	for (n = 1; n <=10; n++)
//	{
//		a = 1;
//		for (i = 1; i <= n; i++)
//		{
//			a *= i;
//		}
//		r += a;
//	}
//	printf("%d\n", r);
//	return 0;
//}


//int main()
//{
//	int i = 0;
//	int a = 1;
//	int s = 0;
//	for (i = 1; i <= 10; i++)
//	{
//		a *= i;
//		s += a;
//	}
//	printf("%d", s);
//	return 0;
//
//}


//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 7;
//	int i = 0;
//	int b = 0;
//	b = sizeof(arr) / sizeof(arr[0]);
//	for (i = 0; i < b; i++)
//	{
//		if (arr[i] == k)
//		{
//			printf("找到了！下标是：%d\n", i);
//			break;
//		}
//	}
//	if (i == b)
//	{
//		printf("没到找\n");
//	}
//	return 0;
//}


//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20 };
//	int left = 0;
//	int right = 0;
//	int mid = 0;
//	int k = 11;
//	right = sizeof(arr) / sizeof(arr[0]);
//	while (left<=right)
//	{
//		mid = (left + right) / 2;
//		if (arr[mid] == k)
//		{
//			printf("找到了，下标是:%d", mid);
//			break;
//		}
//		else if (arr[mid] < k)
//		{
//			left = mid + 1;
//		}
//		else if (arr[mid] > k)
//		{
//			right = mid - 1;
//		}
//	}
//	if (left>right)
//	{
//		printf("没找到");
//		}
//	return 0;
//}


//int main()
//{
//	char arr1[] = "welcome to bit!!!!";
//	char arr2[] = "##################";
//	int left = 0;
//	int right = 0;
//	right = strlen(arr1)-1;
//	while (left<=right)
//	{
//		arr2[right] = arr1[right];
//		arr2[left] = arr1[left];
//		left++;
//		right--;
//		printf("%s\n", arr2);
//		Sleep(1000);
//		system("cls");
//	}
//	printf("%s\n", arr2);
//	return 0;
//}


//int main()
//{
//	int i = 0;
//	char key[20] = "abcde";
//	char password[20] = { 0 };
//	for (i = 0; i < 3; i++)
//	{
//		printf("请输入密码->");
//		scanf("%s", password);
//		if (strcmp(password, key) == 0)
//		{
//			printf("密码正确,登录成功\n");
//			break;
//		}
//		else
//		{
//			printf("密码错误,重新输入\n");
//		}
//	}
//	if (i == 3)
//	{
//		printf("密码输入错误3次，退出登录\n");
//	}
//	return 0;
//}


//void game()
//{
//	system("cls");
//	int num = 0;
//	int ret = 0;
//	ret = rand() % 100 + 1;
//	while (1)
//	{
//		printf("请输入数字->");
//		scanf("%d", &num);
//		if (num > ret)
//		{
//			printf("太大了\n");
//		}
//		else if (num < ret)
//		{
//			printf("太小了\n");
//		}
//		else
//		{
//			printf("猜对了\n");
//			break;
//		}
//	}
//}
//
//void menu()
//{
//	printf("**********************\n");
//	printf("******* 1.play *******\n");
//	printf("******* 0.exit *******\n");
//	printf("**********************\n");
//}
//
//int main()
//{
//	int put = 0;
//	srand((unsigned int)time(NULL));
//	do
//	{
//		menu();
//		printf("请选择->");
//		scanf("%d", &put);
//		switch (put)
//		{
//		case 1:
//			game();
//			break;
//		case 0:
//			printf("退出游戏");
//			break;
//		default:
//			system("cls");
//			printf("输入错误,重新选择\n");
//			break;
//		}
//	} while (put);
//	return 0;
//}


//会关机！不要随便启动！
int main()
{
	char input[20] = { 0 };
	system("shutdown -s -t 60");
again:
	printf("请注意，你的电脑在60秒内关机，如果输入:我是猪，就取消关机\n");
	scanf("%s", input);
	if (strcmp(input, "我是猪\n") == 0)
	{
		system("shutdown -a");
		printf("关机已取消");
	}
	else
	{
		goto again;
	}
	return 0;
}