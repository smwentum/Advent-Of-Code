#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>


#include "../Includes/day1.h"

using namespace std;

void GetDay1InputFromFileName(const string fileName, vector<int>& partsList); 
void Day1Part1Answer(const vector<int>& partsList, long long& prodcut);

void Day1Part1(string fileName)
{
	vector<int> partsList{};
	GetDay1InputFromFileName(fileName, partsList);
	
	long long product{ 1 }; 

	Day1Part1Answer(partsList , product);

	cout << "Day 1 Part 1: " << product << endl; 


}
void Day1Part2()
{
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

	for (int i = 0; i < 3; i++)
	{
		auto maxPart = std::max_element(map.begin(), map.end(),
			[](const auto& a, const auto& b) {
				return a.second < b.second;
			});
			prodcut *= maxPart->second;
			map[maxPart->first] = 0;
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
