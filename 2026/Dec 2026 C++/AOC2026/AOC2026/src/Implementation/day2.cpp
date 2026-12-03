#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>

#include "../Includes/day2.h"

using namespace std;

string getDay2File(string filename);
long long countOfSteps(string commands); 

void Day2Part1(string fileName)
{
	string commands = getDay2File(fileName);
	cout << "Day 2 Part 1: " << countOfSteps(commands) << endl;
}

long long countOfSteps(string commands)
{
	long long ans{ 0 }; 

	string field{ "roygbv" };
	int currentPostion{ 0 }; 


	for (int i = 0; i < commands.size(); i++)
	{
		//currentPostion = 1;
		if (field[currentPostion % 6] == commands[i])
		{
			ans++;
			currentPostion = (currentPostion + 1) % 6;
		}
		while (field[currentPostion % 6] != commands[i])
		{
			ans++; 
			currentPostion = (currentPostion + 1) % 6;
		}
		//currentPostion++;
	}

	return ans; 
}

void Day2Part2(string fileName)
{
	string commands = getDay2File(fileName);
	cout << "Day 2 Part 2: " << countOfSteps(getMaxCountOfSteps(commands)) << endl;
}

string getMaxCountOfSteps(string commands)
{
	//get character count of of commands
	char startAt = 'r';
	unordered_map<char, int> letterCounts{};
	unordered_map<char, string> bestGuess{};
	bestGuess['r'] = "rvbgyo";
	bestGuess['o'] = "orvbgy";
	bestGuess['y'] = "yorvbg";
	bestGuess['g'] = "gyorvb";
	bestGuess['b'] = "bgyorv";
	bestGuess['v'] = "vbgyor";

	for (auto c : commands)
	{
		if (!letterCounts.contains(c))
		{
			letterCounts[c] = 0; 
		}
		letterCounts[c]++;

	}


	string ans = "";
	char startPostion = 'r';
	int i = 0; 
	while (ans.size() < commands.size())
	{
		string guesses = bestGuess[startPostion];
		for (int j = 0; j < guesses.size(); j++)
		{
			if (letterCounts.contains(guesses[j]) && letterCounts[guesses[j]] > 0)
			{
				ans += guesses[j];
				startPostion = guesses[j];
				letterCounts[guesses[j]]--;
				break; 
			}
		}
		i++; 
	}

	return ans;
}

string getDay2File(string filename)
{
	ifstream file(filename);

	if (!file.is_open())
	{
		std::cerr << "Error: could not open the file " << filename; 
	}

	string line; 
	std::getline(file, line); 
	return line; 


}