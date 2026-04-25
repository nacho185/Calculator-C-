// cli calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	//numb 1
	cout << "calculator started\n";
	double number;
	cout << "calculate total";
	cin >> number;

	//operation
	string operation;
	cout << "";
	cin >> operation;

	//numb 2
	cout << "";
	double number2;
	cin >> number2;

	double answer = 0;
	//if statement
	if (operation == "+") {
		answer = number + number2;
		
	}
	else if (operation == "-") {
		answer = number - number2;
		
	}
	else if (operation == "/") {
		answer = number / number2;
	}
	else if (operation == "x") {
		answer = number * number2;
	}
	else {
		cout << "operation invalid";
		return 0;
	}
	//ending 
	cout << "You typed: " << number << " " << operation << " " << number2 << " Which equals " << answer;

}

