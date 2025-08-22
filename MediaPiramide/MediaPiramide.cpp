// MediaPiramide.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int tamaño = 7;
	for (int i = 0; i < tamaño + 1; i++)
	{
		for (int j = 0; j < i; j++)
		{
			cout << "*";
		}
		cout << '\n';
	}
	
}
