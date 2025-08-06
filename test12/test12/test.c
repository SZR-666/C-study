#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h> 
#include <string.h>
#include <stdlib.h>
////////////////////////////////////////////
//杰哥c语言2024版83集85集
////////////////////////////////////////////
//结构体
//声明的结构体类型 suruct Peo
struct Peo
{
	char name[20];
	char tele[12];
	char sex[5];
	int high;
};
struct St
{
	struct Peo p;
	int num;
	float f;
};
void print1(struct Peo p)
{
	printf("%s %s %s %d\n", p.name, p.tele, p.sex, p.high);
}
void print2(struct Peo* sp)
{
	//使用指针来使用结构体变量的时候要使用*().或者->
	printf("%s %s %s %d\n", (*sp).name, sp->tele, sp->sex, sp->high);
}
int main()
{
	struct Peo p1 = { "单资仁","12345678912","男",185 };//结构题变量的创建
	struct St s = { {"张三","12323434545","男",177},100,3.14f };//结构体中包含结构变量创建
	printf("%s %s %s %d\n", p1.name, p1.tele, p1.sex, p1.high);
	printf("%s %s %s %d %d %.2f\n", s.p.name, s.p.tele, s.p.sex, s.p.high, s.num, s.f);
	print1(p1);//实参传输全部数据到形参  会造成内存浪费
	print2(&p1);//直接传输指针地址  只会产生指针地址所占内存4字节或者8字节
	return 0;
}