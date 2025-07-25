#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	while (a)
//	{
//		printf("%d ",a % 10);
//		a = a / 10;
//
//	}
//	return 0;
//}
//int main()
//{
//	//写一个代码打印1-100之间所有3的倍数的数字
//	int n = 0;
//	while (n < 100)
//	{
//		if( n % 3 == 0)
//			{
//			printf("%d ", n);
//		}
//		n++;
//	}
//
//	return 0;
//}
//写代码将三个整数数按从大到小输出。

//例如：
//
//输入：2 3 1
//
//输出：3 2 1
int main()
{
	int a = 0, b = 0, c = 0;
	scanf("%d %d %d", &a, &b, &c);
	if(a>b && a>c)
		if(b>c)
			printf("%d %d %d", a, b, c);
		else
			printf("%d %d %d", a, c, b);
	else if (b > a && b > c)
		if (a > c)
			printf("%d %d %d", b, a, c);
		else
			printf("%d %d %d", b, c, a);
	else
		if (a > b)
			printf("%d %d %d", c, a, b);
		else
			printf("%d %d %d", c, b, a);

	return 0;
}