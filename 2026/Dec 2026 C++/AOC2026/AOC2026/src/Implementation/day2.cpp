#include <fstream>
#include <iostream>
#include <string>

using namespace std;

string getDay2File(string filename);

void Day2Part1(string fileName)
{
	string commands = getDay2File(fileName);
}

long long countOfSteps(string commands)
{
	long long ans{ 0 }; 

	string field{ "roygbv" };
	int currentPostion{ 0 }; 


	for (int i = 0; i < commands.size(); i++)
	{

		while (field[currentPostion % 6] != commands[i])
		{
			ans++; 
			currentPostion = (currentPostion + 1) % 6;
		}
	}

	return ans; 
}

void Day2Part2(string filename)
{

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