//лабораторна робота 6.3.іт
// Варіант 16

#include <iostream>
#include <iomanip>
#include <time.h>
#include <locale.h>
#include <windows.h>
using namespace std;

void Create(int* a, const int size, const int Low, const int High)
{
	for (int i = 0; i < size; i++)
		a[i] = Low + rand() % (High - Low + 1);
}

void Create(double* a, const int size, const double Low, const double High)
{
	for (int i = 0; i < size; i++)
		a[i] = Low + ((double)rand() / RAND_MAX) * (High - Low);
}

void Print(int* a, const int size)
{
	
	for (int i = 0; i < size; i++)
		cout << setw(6) << a[i];
	cout << endl;
}

void Inverse(int* a, const int n)
{
	int tmp;
	for (int i = 0; i < n / 2; i++)
	{
		tmp = a[i];
		a[i] = a[n - 1 - i];
		a[n - 1 - i] = tmp;
	}
}

template <typename T>
void Print(T* a, const int size)
{
	cout << fixed << setprecision(2);
	for (int i = 0; i < size; i++)
		cout << setw(6) << a[i];
	cout << endl;
}

template <typename T>
void Inverse(T* a, const int n)
{
	T tmp;
	for (int i = 0; i < n / 2; i++)
	{
		tmp = a[i];
		a[i] = a[n - 1 - i];
		a[n - 1 - i] = tmp;
	}
}

int main()
{
	setlocale(LC_ALL, "Ukrainian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand((unsigned)time(NULL)); // ініціалізація генератора випадкових чисел
	const int n = 9;

	int Low = -10;
	int High = 10;

	double Low_d = -10.0;
	double High_d = 10.0;

	// Звичайний масив 
	cout << "Звичайний масив" << endl;
	int a[n];
	Create(a, n, Low, High);
	Print(a, n);
	Inverse(a, n);
	Print(a, n);
	cout << "------------------------------------------------------------" << endl;

	// int 
	cout << "Масив з шаблонними функціями з типом int" << endl;
	int b[n];
	Create(b, n, Low, High);
	Print<int>(b, n);
	Inverse<int>(b, n);
	Print<int>(b, n);
	cout << "------------------------------------------------------------" << endl;

	//double
	cout << "Масив з шаблонними функціями з типом double" << endl;
	double c[n];
	Create(c, n, Low_d, High_d);
	Print<double>(c, n);
	Inverse<double>(c, n);
	Print<double>(c, n);
	cout << "------------------------------------------------------------" << endl;


	return 0;
}