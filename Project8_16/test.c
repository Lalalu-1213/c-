#define _CRT_SECURE_NO_WARNINGS
//猜数字小游戏
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void menu() {
	printf("欢迎来到猜数字小游戏！\n");
	printf("1. 开始游戏\n");
	printf("2. 退出游戏\n");
	printf("请选择操作：\n");
}
int main() {
	int input = 0;
	int r = 0;
	srand((signed int)time(NULL));

	//提示页面
	menu();
	//游戏过程
	
}