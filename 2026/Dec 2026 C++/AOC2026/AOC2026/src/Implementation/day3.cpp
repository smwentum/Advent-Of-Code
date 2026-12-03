#include<fstream>
#include<iostream>
#include<vector>
#include<string>

#include "../Includes/day3.h"

using namespace std; 
void GetFileInput(const string fileName, vector<string>& lines);


void Day3Part1(string fileName)
{
	vector<string> lines{};
	GetFileInput(fileName, lines);

	cout << "Day 3 Part 1: " << countNumberOfSqures(lines) << endl;
}


//for each point keep going diagonally until i run off the board
// if diagonal point has square check opposite diagonal
long long countNumberOfSqures(const vector<string>& lines)
{
	long long count{ 0 };

	for (int r = 0; r < lines.size(); r++)
	{
		for (int c = 0; c < lines[r].size(); c++)
		{
			if (lines[r][c] == '#')
			{
				int d = 1; 
				while (r + d < lines.size() && c+d < lines[r].size())
				{
					if (lines[r+d][c+d] == '#' 
						&& lines[r][c+d] == '#'
						&& lines[r+d][c] == '#')
					{
						count++;
					}

					d++;
				}
			}
		}
	}

	return count; 
}


void GetFileInput(const string fileName, vector<string>& lines)
{
	ifstream file(fileName); 

	if (!file.is_open())
	{
		cout << "cant open the file " << fileName;
	}

	string line{};
	while (std::getline(file, line))
	{
		lines.push_back(line);
	}
}