// Shipping Charges.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//1. Display: "Enter package weight (kg):"
//2. Input: weight
//3. Validate (0 < weight <= 20)
//4. Display: " Entering shipping distance (miles):"
//5. Input distance
//6. Validate (10 <= distance <= 3000)
//7. Compute cost based on weight and distance
//8. Display total shipping cost
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
	double weight, distance, rate, cost;
	cout << "Enter package weight (kg): ";
	cin >> weight;

	while (weight <= 0 || weight > 20) 
	{
		cout << "Invalid weight. Please enter a value between 0 and 20 kg: ";
		cin >> weight;
	}
	cout << "Enter shipping distance (miles): ";
	cin >> distance;

	while (distance < 10 || distance > 3000) 
	{
		cout << "Invalid distance. Please enter a value between 10 and 3000 miles: ";
		cin >> distance;
	}
	if (weight <= 2) rate = 1.10;
	else if (weight <= 6) rate = 2.20;
	else if (weight <= 10) rate = 3.70;
	else rate = 4.80;

	int segments = ceil(distance / 500.0);
	cost = segments * rate;

	cout << fixed << setprecision(2);
	cout << "shipping cost : $" << cost << endl;
	return 0;

	{

	}














}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
