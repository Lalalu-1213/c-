#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
//两个字符串比较相等的时候，不是使用==，而是使用strcmp函数
#include <stdio.h>
int main()
{
	char input[20] = { 0 };
	//system是库函数，可以使用系统命令+
	system("shutdown -s -t 60");
	while (1)
	{
		printf("请注意，你的电脑在分钟内关机，如果输入：我是猪，就取消关机\n");
		scanf("%s", input);
		if (strcmp("我是猪", input) == 0)
		{
			system("shutdown -a");
			break;
		}
	}

}