#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

/////////////////////////////////////////
// 创建二维数组
//int main()
//{
//	int i = 0;
//	int arr1[3][4] = { 1,2,3,4,2,3,4,5,3,4,5,6 };
//	//int arr2[5][4] = { {1,2},{3,4},{5,6},{7,87},{9,9} };
//	for (i = 0; i < 3; i++)
//	{
//		int j = 0;
//		for (j = 0; j < 4; j++)
//		{
//			printf("%d ", arr1[i][j]);
//		}
//		printf("\n");
//	}
//		return 0;
//}

////////////////////////////////////
//查看二维数组的地址
//int main()
//{
//	int i = 0;
//	int arr1[3][4] = { 1,2,3,4,2,3,4,5,3,4,5,6 };
//	for (i = 0; i < 3; i++)
//	{
//		int j = 0;
//		for (j = 0; j < 4; j++)
//		{
//			printf("&arr1[%d][%d]= %p\n", i, j, &arr1[i][j]);
//		}
//	}
//	return 0;
//}

/////////////////////////////////////////////
//冒泡排序
//void bubble_sort(int arr[], int s)
//{
//	int i = 0;
//	for (i = 0; i < s-1; i++)
//	{
//		int j = 0;
//		for (j = 0; j < s - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int tmp = arr[j + 1];
//				arr[j + 1] = arr[j];
//				arr[j] = tmp;
//			}
//		}
//	}
//}
//
//int main()
//{
//	int i = 0;
//	int arr[] = { 6,2,4,8,1,5,9,3,7 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort(arr, sz);
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

/////////////////////////////////////////////////
//二维数组的理解
int main()
{
	int arr[3][4];
	//int sz = sizeof(arr);
	//printf("%d", sz);
	//二维数组的数组名也是首个元素的地址
	printf("%d\n", sizeof(arr) / sizeof(arr[0]));//求二维数组的列数
	printf("%d\n", sizeof(arr[0]) / sizeof(arr[0][0]));//求二维数组的行数
	return 0;
}