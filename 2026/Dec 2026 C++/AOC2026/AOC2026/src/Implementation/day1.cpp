#include <algorithm>
#include <fstream>
#include <iostream>
#include <ranges>
#include <string>
#include <vector>
#include <utility>
#include <unordered_map>


#include "../Includes/day1.h"

using namespace std;

void GetDay1InputFromFileName(const string fileName, vector<int>& partsList); 
void Day1Part1Answer(const vector<int>& partsList, long long& prodcut);
void Day1Part2Answer(const vector<int>& partsList, long long& prodcut);

void Day1Part1(string fileName)
{
	vector<int> partsList{};
	GetDay1InputFromFileName(fileName, partsList);
	
	long long product{ 1 }; 

	Day1Part1Answer(partsList , product);

	cout << "Day 1 Part 1: " << product << endl; 


}
void Day1Part2(string fileName)
{
	vector<int> partsList{};
	GetDay1InputFromFileName(fileName, partsList);

	long long product{ 1 };

	Day1Part2Answer(partsList, product);

	cout << "Day 1 Part 2: " << product << endl;

}

void Day1Part1Answer(const vector<int>& partsList, long long& prodcut)
{
	unordered_map<int, int> map{};

	for (int pl : partsList)
	{
		if (!map.contains(pl))
		{
			map[pl] = 0;
		}
		map[pl]++;
	}

	vector<pair<int, int>> v1 {}; 
	for (const auto& [key, value] : map)
	{
		v1.push_back(pair<int, int>(key, value));
	}

	std::ranges::sort(v1, std::ranges::greater{}, &std::pair<int, int>::second);
	for (int i = 0; i < 3; i++)
	{
		prodcut *= v1[i].first;
	}


}

void Day1Part2Answer(const vector<int>& partsList, long long& prodcut)
{
	unordered_map<int, int> map{};

	for (int pl : partsList)
	{
		if (!map.contains(pl))
		{
			map[pl] = 0;
		}
		map[pl]++;
	}

	vector<pair<int, int>> v1{};
	for (const auto& [key, value] : map)
	{
		v1.push_back(pair<int, int>(key, value));
	}

	std::ranges::sort(v1, {}, &std::pair<int, int>::second);
	for (int i = 0; i < 3; i++)
	{
		prodcut *= v1[i].first;
	}


}

void GetDay1InputFromFileName(const string fileName, vector<int>& partsList)
{
	ifstream file(fileName);
	string line; 
	while (std::getline(file, line))
	{
		partsList.push_back(stoi(line));
	}
}
