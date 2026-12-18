#include <fstream>
#include <iostream>
#include<string>
#include<vector>
#include<queue>
#include <set>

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
	long long sum1 = { 0 };
	
	vector<pair<int, int>> startPoints{};

	for (int i = 0; i < grid.size(); i++)
	{
		for (int j = 0; j < grid[i].size(); j++)
		{
			if (grid[i][j] == '@')
			{
				startPoints.push_back(pair<int, int>(i, j));
			}
		}
	}


	pair<int, int> sentinel(-1, -1);
	for (pair<int, int> pt : startPoints)
	{
		queue < pair<int, int>> que{};
		set<pair<int, int>> set{};
		que.push(pt);
		que.push(sentinel); 
		int count{0};
		while (que.size()>0)
		{
			pair<int, int> curr = que.front();
			que.pop(); 
			if (curr.first == sentinel.first
				&& curr.second == sentinel.second)
			{
				count++;
				if (que.size() > 0)
				{
					que.push(sentinel);
				}
			}
			else if (!set.contains(curr))
			{
				set.insert(curr);
				if (grid[curr.first][curr.second] == '#')
				{
					continue;
				}
				else if (grid[curr.first][curr.second] == '.'
					|| grid[curr.first][curr.second] == '@')
				{
					que.push(pair<int, int>(curr.first - 1, curr.second));
					que.push(pair<int, int>(curr.first + 1, curr.second));
					que.push(pair<int, int>(curr.first , curr.second+1));
					que.push(pair<int, int>(curr.first, curr.second - 1));
				}
				else if (grid[curr.first][curr.second] == 'S')
				{
					sum1 += count;
					break; 
				}
			}
		}

	}


	return sum1; 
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