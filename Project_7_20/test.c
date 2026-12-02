#define _CRT_SECURE_NO_WARNINGS  
#include <stdio.h>
//int main() {
//	int year = 0;
//	int month = 0;
//	int day = 0;
//	scanf("%d%*c%d%*c%d%*c", &year, &month, &day);
//	printf("%d年%d月%d日\n",year,month,day);
//	return 0;
//}
//int main()
//{
//	int num = 0;
//	int a = scanf("%d是偶数",&num);
//	if (num % 2 == 0)
//		printf("%d是偶数,%d",num,a);
//	return 0;
//}
	int main()
	{
		int a = 0;
		int b = 0;
		int shang = 0;
		int yushu = 0;
		scanf("%d %d", &a, &b);
		shang = a / b;
		yushu = a % b;
		printf("%d除以%d=%d...%d\n", a,b,shang,yushu);
	}