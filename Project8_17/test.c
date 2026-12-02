#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void menu();
void game();
void game() {
	int r = rand() % 100 + 1; //生成1-100的随机数
	int guess = 0; //用户猜的数字
	int count = 5; //猜的次数
	while (count) {
		printf("请输入你猜的数字(1-100)：");
		printf("你还有%d次机会：\n", count);
		scanf("%d", &guess);
		if (guess > r)
		{
			printf("猜大了");
		}
		else if (guess < r) {
			printf("猜小了");
		}
		else
		{
			printf("恭喜你猜对了");
			break;
		}
		count--;
	}
	if (count == 0)
	{
		printf("猜测次数已用完，正确答案是%d", r);
	}
}
int main() {
	//猜数字小游戏
	//菜单页面，选择进行游戏还是退出
	
	//生成随机数
	int input = 0;
	srand((unsigned int)time(NULL)); // 设置随机数种子，将时间戳强制转换成int整型
	do
	{
		menu();
		printf("请选择：");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 2:
			printf("退出游戏\n");
			break;
		default:
			printf("输入错误，请重新选择\n");
			break;
		}

	} while (input);

	return 0;
}
void menu() {
	printf("----------------------\n");
	printf("欢迎来到猜数字小游戏\n");
	printf("	1 开始游戏\n");
	printf("	2 退出游戏\n");
	printf("----------------------\n");
}
