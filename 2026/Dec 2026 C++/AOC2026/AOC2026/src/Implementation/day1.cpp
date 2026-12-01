#include "algorithim"
#include "fstream"
#include "iostream"
#include "string"
#include "vector"
#include ""

#include "../Includes/day1.h"

using namespace std;

void GetDay1InputFromFileName(const string fileName, vector<int>& partsList); 

void Day1Part1(string fileName)
{
	vector<int> partsList{};
	GetDay1InputFromFileName(fileName, partsList);
	
	long long product{ 1 }; 

	

	cout << "Day 1 Part 1 " << product << endl; 


}
void Day1Part2()
{
}

void Day1Part1Answer(const vector<int>& partsList, long long& prodcut)
{
	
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
