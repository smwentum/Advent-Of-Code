#include <fstream>
#include <iostream>
#include<string>
#include<vector>

#include "../Includes/day10.h"
using namespace std; 



void Day10Part1(std::string fileName)
{
	vector<vector<string>> grids{}; 

	GetDay10GridsFromFile(fileName, grids);

	long long  product = 1; 

	for (vector<string> grid : grids)
	{
		product *= getSumOfMinMovements(grid);
	}
	cout << "Day 10 Part 1: " << product << endl; 
}

long long getSumOfMinMovements(const vector<string>& grid)
{
	long long sum = 0; 


	return sum; 
}

void GetDay10GridsFromFile(string fileName, vector<vector<string>> &grids)
{
	ifstream file(fileName);

	if (!file.is_open())
	{
		cerr << "\033[1;31m" << "cant open the file: " << fileName << "\033[0m\n\n";
	}
	string line;
	vector<string> grid{};
	while (getline(file, line))
	{
		if (line.size() > 0 && line[0] == '#')
		{
			grid.push_back(line); 
		}
		else
		{
			grids.push_back(grid);
			grid.clear(); 
		}
	}
	grids.push_back(grid);
}