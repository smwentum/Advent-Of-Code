#include<fstream>
#include<iostream>
#include<set>
#include<string>
#include<vector>

#include "../Includes/day3.h"

using namespace std; 
void GetFileInput(const string fileName, vector<string>& lines);
void GetFilePart2Input(const string fileName, vector<string>& lines,
	vector< pair<int, int>> &pairs, set<pair<int, int>> &set);


void Day3Part1(string fileName)
{
	vector<string> lines{};
	GetFileInput(fileName, lines);

	cout << "Day 3 Part 1: " << countNumberOfSqures(lines) << endl;
}

void Day3Part2(std::string fileName)
{
	vector<string> lines{};
	set<pair<int, int>> set{};
	vector<pair<int, int>> pairs{};
	GetFilePart2Input(fileName, lines,pairs,set);
	

	cout << "Day 3 Part 2: " << countNumberOfRotatedSqures(set,pairs) + countNumberOfSqures(lines) << endl;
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

long long countNumberOfRotatedSqures(set<pair<int, int>> set, vector< pair<int, int>> pairs)
{
	long long count{ 0 };
	for (int i = 0; i < pairs.size(); i++)
	{
		for(int j = 0;  j < pairs.size();j++)
		{
			if (i != j && pairs[i].first < pairs[j].first
				&& pairs[i].second != pairs[j].second)
			{
			
					int dx = pairs[j].first - pairs[i].first; 
					int dy = pairs[j].second - pairs[i].second; 
					if (set.contains(pair<int, int>(pairs[i].first - dy, pairs[i].second+dx))
						&& set.contains(pair<int, int>(pairs[j].first - dy, pairs[j].second+dx)))
					{
						count++;
					}
				
			}
		}
	}

	return count/2;

	//long long count{ 0 };
	//for (int squareSize = 1; squareSize <= lines.size(); squareSize++)
	//{

	//	for (int r = 0; r < lines.size() - squareSize; r++)
	//	{

	//		for (int c = 0; c < lines.size()- squareSize; c++)
	//		{
	//			for (int offset = 0; offset < squareSize; offset++)
	//			{
	//				if (//lines[r][c + offset] == '#'&& 
	//					lines[r][c + offset] == lines[r + squareSize - offset][c]
	//					&& lines[r + offset][c + squareSize] ==
	//					lines[r + squareSize][c + squareSize - offset]
	//					//&& lines[r + offset][c + squareSize] == '#'
	//					)
	//				{
	//					count++; 
	//				}
	//			}
	//		}
	//	}
	//}



		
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

void GetFilePart2Input(const string fileName, vector<string>& lines,
	vector< pair<int, int>> &pairs,	set<pair<int,int>> &set )
{
	ifstream file(fileName);

	if (!file.is_open())
	{
		cout << "cant open the file: " << fileName;
	}

	string line{};
	while (std::getline(file, line))
	{
		lines.push_back(line);
	}

	for (int i = 0; i < lines.size(); i++)
	{
		for (int j = 0; j < lines[i].size(); j++)
		{
			if (lines[i][j] == '#')
			{
				set.insert(pair<int, int>(i, j));
				pairs.push_back(pair<int, int>(i, j));
			}
		}
	}


}