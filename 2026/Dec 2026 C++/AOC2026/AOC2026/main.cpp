// AOC2026.cpp : Defines the entry point for the application.
//

#include <iostream>
#include <Eigen/Dense>

#include "src/Includes/fakeDay1.h"
#include "src/Includes/day1.h"
#include "src/Includes/day2.h"
#include "src/Includes/day3.h"
#include "src/Includes/day4.h"
#include "src/Includes/day5.h"
#include "src/Includes/day6.h"
#include "src/Includes/day7.h"
#include "src/Includes/day8.h"

#include "src/Includes/day10.h"
#include "src/Includes/day11.h"

using namespace std;

int main()
{
	cout << "Advent of Code 2026" << "\n" << "By Sai W." << endl;
	cout << "\n" << endl;
	FakeDay1Part1();
	FakeDay1Part2();
	cout <<  endl;
		
	Day1Part1(std::string(DATA_PATH)+ "Day1.txt");
	Day1Part2(std::string(DATA_PATH) + "Day1.txt");
	cout <<  endl;
	Day2Part1(std::string(DATA_PATH) + "Day2.txt");
	Day2Part2(std::string(DATA_PATH) + "Day2.txt");
	cout << "\n" << endl;
	Day3Part1(std::string(DATA_PATH) + "Day3.txt");
	Day3Part2(std::string(DATA_PATH) + "Day3.txt");
	cout << "\n" << endl;


	//8264 too high  
	Day4Part1(std::string(DATA_PATH) + "Day4.txt");
	Day4Part2(std::string(DATA_PATH) + "Day4.txt");
	cout << "\n" << endl;
	
	//8132 too low
	Day5Part1();
	Day5Part2();
	cout << "\n" << endl;

	Day6Part1(std::string(DATA_PATH) + "Day6.txt");
	//Day6Part2(std::string(DATA_PATH) + "Day6.txt");
	cout << "\n" << endl;


	Day7Part1(std::string(DATA_PATH) + "Day7.txt");
	//Day7Part1V2(std::string(DATA_PATH) + "Day7.txt");
	//Day7Part2(std::string(DATA_PATH) + "Day7.txt");

	cout << "\n" << endl;

	Day8Part1(std::string(DATA_PATH) + "Day8.txt");
	//Day8Part2(std::string(DATA_PATH) + "Day8.txt"); 

	

	cout << "\n" << endl;

	Day10Part1(std::string(DATA_PATH) + "Day10.txt");

	cout << "\n" << endl;

	Day11Part1(std::string(DATA_PATH) + "Day11.txt");
}
