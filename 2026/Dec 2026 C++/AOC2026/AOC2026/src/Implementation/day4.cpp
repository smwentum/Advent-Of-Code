#include <iostream>
#include <fstream>
#include <string>
#include <vector>

#include "../Includes/day4.h"

using namespace std;

void Day4Part1(string fileName)
{
	vector<string> lines{};
	getDay4Input(fileName, lines);
	long long ans = { 0 };
	long long t;
	for (auto line : lines)
	{
		t = minNumberOfInstructions(line);
		ans += t;
	}

	cout << "Day 4: Part 1: " << ans << endl;
}

long long minNumberOfInstructions(string barcode)
{
	int count = -1;
	int numberOfNonQuestionMarks{ 0 }; 
	for (int i = 0; i < barcode.size(); i++)
	{
		if (barcode[i] != '?')
		{
			numberOfNonQuestionMarks++;
		}
	}
	if (numberOfNonQuestionMarks <= 1)
	{
		return 1; 
	}
	else
	{
		for (int nth = 1; nth < barcode.size(); nth++)
		{
			bool isPossible = { true };
			for (int k = 0; k < nth; k++)
			{
				char startingChar{ '?' }; 
				
				for (int j = k; j < barcode.size(); j += nth)
				{
					if (barcode[j] != '?')
					{
						if (startingChar == '?')
						{
							startingChar = barcode[j]; 
						}
						else
						{
							if (startingChar != barcode[j])
							{

								isPossible = false; 
								break; 
							}
						}
					}
				}
				if (!isPossible)
				{
					break; 
				}

			}
			if (isPossible)
			{
				return nth;
			}

			
		}
		return barcode.size();
	}

	

	return barcode.size(); ;
}


void Day4Part2(string fileName)
{
	string line{};
	getDay4InputPart2(fileName, line);
	long long ans = { minNumberOfInstructions(line)};
	cout << "Day 4: Part 2: " << ans << endl;

}

void getDay4Input(string fileName, vector<string>& lines)
{
	ifstream file(fileName);

	if (!file.is_open())
	{
		cerr << "\033[1;31m" << "cant open the file: " << fileName << "\033[0m\n\n";
	}

	string line;
	while (getline(file, line))
	{
		lines.push_back(line);
	}

}

void getDay4InputPart2(const string fileName, string &line)
{
	ifstream file(fileName);

	if (!file.is_open())
	{
		cerr << "\033[1;31m" << "cant open the file: " << fileName << "\033[0m\n\n";
	}

	string ans{""};
	string line1;
	while (getline(file, line1))
	{
		line += line1;
	}

}