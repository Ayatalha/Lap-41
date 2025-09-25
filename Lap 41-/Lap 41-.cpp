// Lap 41-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//array

#include <iostream>
using namespace std;


int main()
{

	int n;
	int num[100];
	int sum = 0;
	cout << "enter number of element: "<<endl;
	cin >> n;
	cout << "enter numbers: "<<endl;
	for (int i = 0; i < n; i ++ ) {
		cin>> num[i];
	}
	cout << "numbers are: " << endl;
	for (int i = 0; i <n; i ++ ) {
		cout << "num[" << i << "]: " << num[i] << endl;
	}
	for (int i = 0; i < n; i++) {
		sum += num[i];
	}
	cout << "sum= "<<sum;
}

