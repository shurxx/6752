#include<stdio.h>
#include<Windows.h>
#include <stdio.h>
#include <Windows.h>

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int a, b, min, max;
	printf("Введите первое число ");
	scanf_s("%d", &a);
	printf("Введите второе число ");
	scanf_s("%d", &b);
	if (a > b)
	{
		max = a;
		min = b;
	}
	else
	{
		max = b;
		min = a;
	}
	printf("Большее число = %d\n", max);
	printf("Меньшее число = %d\n", min);
}
int IsLeapYear(int year)
{
	if (year % 400 == 0)
		return 1;
	if (year % 100 == 0)
		return 0;
	if (year % 4 == 0)
		return 1;
	return 0;

}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int a, b;
	printf("Введите начало периода = \n");
	scanf_s("%d", &a);
	printf("Введите конец периода = \n");
	scanf_s("%d", &b);


	int num = a;
	do {
		if (IsLeapYear(num))
			printf("%d\t", num);
		num++;
	} while (num <= b);
	return 0;
}
void print1_10()
{
	int a = 1;
	do
	{
		printf("%d ", a);
		a += 1;
	} while (a <= 10);
}
void print10_1()
{
	int a = 10;
	do
	{
		printf("%d ", a);
		a -= 1;
	} while (a > 0);
}
void print_nech()
{
	int a = 1;
	int i = 1;
	do
	{
		printf("%d ", a);
		a += 2;
		i += 1;
			
	} while (i < 6);
}

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int n;
	do {
		printf("Выберите нужную вам операцию:\n");
		printf("1: Вывести числа от 1 до 10\n");
		printf("2: Вывести числа от 10 до 1\n");
		printf("3: Вывести 5 первых нечетных чисел начиная с 1\n");
		printf("\n");
		printf("0: Выйти из программы\n");
		scanf_s("%d ", &n);
		switch (n) {
		case 1:
			print1_10();
			break;
		case 2:
			print10_1();
			break;
		case 3:
			print_nech();
			break;
		}
	
	} while (n != 0);

}