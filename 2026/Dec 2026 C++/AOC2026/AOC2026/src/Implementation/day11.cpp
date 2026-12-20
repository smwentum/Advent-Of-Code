#include <fstream>
#include <iostream>
#include <ranges>
#include <string>
#include <vector>

#include "../Includes/day11.h"
using namespace std; 

void Day11Part1(string fileNmae)
{
	vector<string> instructions{}; 

	getInstrutions(fileNmae,instructions);
	long long acc{ 2026 };

	for (string instruction : instructions)
	{
	  	processString1(instruction, acc);
		//cout << acc << endl;
	}

	cout << "Day 11 Part 1: " << acc << endl;



}


void processString1(const string line, long long &acc)
{
	//split string into tokens
	vector<string> words = std::views::split(line, ' ')
		| std::ranges::to<vector<string>>(); 


	if (words.size() == 5)
	{
		//cout << words[3] << endl; 
		if (words[3] == "+")
		{
			acc += stoll(words[4]);
		}
		else if (words[3] == "-")
		{
			acc = stoll(words[2]) - acc; 
		}
	}
	else if (words.size() == 9)
	{
		long long num = stoll(words[8]);
		if (words[7] == "<")
		{
			if (acc < num)
			{
				if (words[3] == "+")
				{
					acc += stoll(words[4]);
				}
				else if (words[3] == "-")
				{
					acc = stoll(words[2]) - acc;
				}
			}
		}
		else if (words[7] == ">")
		{
			if (acc > num)
			{
				if (words[3] == "+")
				{
					acc += stoll(words[4]);
				}
				else if (words[3] == "-")
				{
					acc = stoll(words[2]) - acc;
				}
			}
		}
	}
	else
	{
		cerr << "Something is wrong with this: " << line << endl ;
	}
}

void getInstrutions(const string fileName, vector<string>& instructions)
{
	ifstream file(fileName);

	if (!file.is_open())
	{
		cerr << "\033[1;31m" << "cant open the file: " << fileName << "\033[0m\n\n";
	}
	string line;

	while (getline(file, line))
	{
		instructions.push_back(line);
	}
}