// AOC2026.cpp : Defines the entry point for the application.
//

#include <iostream>
#include "src/Includes/fakeDay1.h"
#include "src/Includes/day1.h"
#include "src/Includes/day2.h"

using namespace std;

int main()
{
	cout << "Advent of Code 2026" << "\n" << "By Sai" << endl;
	cout << "\n\n\n" << endl;
	FakeDay1Part1();
	FakeDay1Part2();
	cout << "\n\n\n" << endl;

	cout << "\n\n\n" << endl;
	Day1Part1(std::string(DATA_PATH)+ "Day1.txt");
	Day1Part2(std::string(DATA_PATH) + "Day1.txt");
	cout << "\n\n\n" << endl;

	cout << "\n\n\n" << endl;
	Day2Part1(std::string(DATA_PATH) + "Day1.txt");
	//Day1Part2(std::string(DATA_PATH) + "Day1.txt");
	cout << "\n\n\n" << endl;


	
}
