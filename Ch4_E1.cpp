/*
* File Name: Ch4_E1
* Programmer: Jamen Cannady
* Date: 09/2025
* Requirements: Write a program that asks the user to enter two numbers. The program should use the conditional operator to determine which number is the smaller and which is the larger.
*/

#include <iostream>
using namespace std;
int main()
{
	double n1, n2;
 cout << "Please enter your first number\n";
 cin >> n1;
 cout << "Please enter your second number\n";
 cin >> n2;
 if (n1 > n2)
	 cout << n1 << " is a bigger number than " << n2;
 else
	 cout << n2 << " is a bigger number than " << n1;
}

