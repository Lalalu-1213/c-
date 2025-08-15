
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//int main()
//{
//	srand((unsigned int)time(NULL));
//	/*printf("%d\n",rand());
//	printf("%d\n",rand());
//	
//	printf("%d\n",rand());*/
//	int i = 10;
//	for ( i = 0; i <= 10; i++)
//	{
//		printf("%d\n", rand()%101);
//	}
//	return 0;
//}
void menu()
{
	printf("*******************\n");
	printf("****** 1. play ****\n");
	printf("****** 0. exit ****\n");
	printf("*******************\n");
}
void game()
{
	//1.生成随机数
	int r = rand() % 101; // 生成0-100之间的随机数	
	//2.猜数字
	int guess = 0;
	int count = 5; //一共能猜5次
	while (1)
	{
		printf("\n你还有%d次机会\n", count);
		printf("请猜数字：\n");
		scanf("%d\n", &guess);
		if (guess > r)
		{
			printf("猜大了\n");
		}
		else if (guess < r) {
			printf("猜小了\n");
		}
		else {
			printf("恭喜你猜对了\n");
			break;
		}
		count--;
		if (count == 0)
		{
			printf("很遗憾，你没有机会了，正确答案是：%d\n", r);
			break;
		}
	}
}

int main()
{
	int input = 0;
	srand((unsigned int)time(NULL)); // 初始化随机数种子
	do
	{
		//打印菜单
		menu();
		//选择
		printf("请选择：");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			printf("开始游戏\n");
			//游戏逻辑
			//...
			game();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("输入错误，请重新输入\n");
			break;
		}
	} while (input);
	return 0;
}