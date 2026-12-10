#include <algorithm>
#include <iostream>
#include < fstream>

#include<string>
#include<vector>
#include<ranges>
#include <map>

#include "../Includes/day7.h"

using namespace std; 

//I have an idea 
void Day7Part1(std::string fileName)
{

	vector<string> instructions{};
	map<string, pair<double, double>> dict{};

	GetInput(fileName, instructions);
	
	while (true)
	{
		for (string insruction : instructions)
		{
			//type 1 instruction
			if (insruction.contains("at"))
			{
				vector<string> words = std::views::split(insruction, ' ')
					| std::ranges::to<vector<string>>(); 

				if (!dict.contains(words[0]))
				{
					vector<string> point = std::views::split(words[words.size() - 1],',')
						| std::ranges::to<vector<string>>();

					pair<double, double> pt(std::stod(point[0]), std::stod(point[1]));
   				    dict[words[0]] = pt; 
				}
			}
		}
	}
}

void GetInput(const string fileName, vector<string>& lines)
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