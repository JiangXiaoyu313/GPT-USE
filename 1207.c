#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//int main()
//{
//	int num = 0;
//	int age = 0;
//	while (1)
//	{
		//scanf("%d", &num);
		//if (num % 2 == 1)
		//	printf("%d是奇数\n", num);
		//else
		//	printf("%d是偶数\n", num);


		//scanf("%d", &num);
		//if (num >= 18)
		//{
		//	printf("已成年\n");
		//	printf("可以谈恋爱了\n");
		//}
		//else
		//{
		//	printf("未成年\n");
		//	printf("小孩子一边玩去\n");
		//}


		//scanf("%d",&num);
		//if (num < 0)
		//	printf("负数\n");
		//else
		//{
		//	if (num > 0)
		//		printf("正数\n");
		//	else
		//		printf("0\n");
		//}

		//printf("请输入一个人的年龄\n");
		//scanf("%d", &age);
		//if (age < 45)
		//	if (age < 18)
		//		printf("少年\n");
		//	else
		//		printf("青年\n");
		//else if (age >= 90)
		//	printf("老寿星\n");
		//else if (age <= 59)
		//	printf("中老年\n");
		//else
		//	printf("老年\n");)


		int main()
		{
			int num = 0;
			int hour = 0;
			int min = 0;
			int sec = 0;
			while (1)
			{
				scanf("%d", &num);
				hour = num / 3600;
				min = num % 3600 / 60;
				sec = num % 3600 % 60;
				printf("%d %d %d \n",hour,min,sec);

			}
			return 0;
		}


//	}	
//	return 0;
//}
