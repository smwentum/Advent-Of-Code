#include <fstream>
#include <iostream>
#include <ranges>

#include <string>
#include <tuple>
#include <vector>


#include "../Includes/day8.h"

using namespace std; 


static vector<tuple<long long, long long, long long, long long>> rules {};


void Day8Part1(std::string fileName)
{
	IntroInformation info; 
	GetInformation(fileName, info);
	fillRules(50000, info.seed.size());
	cout << "Day 8 Part 1: " ; 
	for (int i = 0; i < info.length; i++)
	{
		cout << getValue(i+info.start, info.seed);
	}
	cout << endl;



}

void Day8Part2(std::string fileName)
{
	IntroInformation info;
	GetInformation(fileName, info);
	rules.clear();
	fillRules(30000000, info.seed.size());
	cout << "Day 8 Part 2: ";
	info.start += 100000000000000;
	for (long long i = 0; i < info.length; i++)
	{
		cout << getValue(i + info.start, info.seed);
	}
	cout << endl;



}


void fillRules(long long numberOfSteps,long long len )
{
	long long length = 0;
	long long start = len+1; 
	for (long long i = 0; i < numberOfSteps; i++)
	{
		long long beg = start;
		long long end = start + length ;

		rules.push_back(tuple<long long, long long, 
								long long , long long>(end, beg,i+1,i+1+length));

		length++; 
		start+=length; 
	}
}

char getValue(long long index, const string password)
{
	//baseCase; 
	if (index <= password.size())
	{
		return password[index-1];
	}


	for (auto t : rules)
	{
		long long end{ std::get<0>(t) };
		long long begin{ std::get<1>(t) };
		long long end1{ std::get<3>(t) };
		long long begin1{ std::get<2>(t) };



		if (index >= begin && index <= end)
		{
			long long v{ index - begin };

			return getValue(end1-v,password);
		}
	}
	cout << "Something is wrong" << endl;
	return 'Q';

}

void GetInformation(const string fileName, IntroInformation &info )
{
	ifstream file(fileName); 

	if (!file.is_open())
	{
		cerr << "\033[1;31m" << "cant open the file: " << fileName << "\033[0m\n\n";
	}

	string line;
	//going to do it a line at a time
	getline(file, line);
	vector<string> words = std::views::split(line, ' ')
					| std::ranges::to<vector<string>>();
	info.seed = words[1];

	getline(file, line);
	words = std::views::split(line, ' ')
		| std::ranges::to<vector<string>>();

	info.start = stoi(words[2]);

	getline(file, line);
	words = std::views::split(line, ' ')
		| std::ranges::to<vector<string>>();

	info.length =  stoi(words[2]);

	
}