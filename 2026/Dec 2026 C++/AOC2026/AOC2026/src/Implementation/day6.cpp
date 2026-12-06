#include<fstream>
#include<iostream>
#include<ranges>
#include<queue>
#include<set>
#include<string>
#include<vector>

#include<unordered_map>


#include "../Includes/day6.h"

using namespace std;


//I have an idea for part 1 
// find the corners of the graph 
//bfs the 4 points to find every other point distance
//then find the point with the highest sum
void Day6Part1(string fileName)
{

	//rather than create a graph class i am going to have two objects
	//i really think you should have a graph class, but i am going to keep moving
	unordered_map<string, int> map{};
	vector<Day6Node> nodes{};
	GetInput(fileName, map, nodes);
	vector<int> edges{}; 


	for (size_t i = 0; i < nodes.size(); i++)
	{
		if (nodes[i].GetNeighborsCount() == 2)
		{
			edges.push_back(i);
		}
	}

	for (int i = 0; i < edges.size(); i++)
	{
		int currentEdge = edges[i]; 
		queue<int> que{}; 
		set<int> set{};
		que.push(currentEdge);
		que.push(-1); 
		int dist = 1; 
		while (que.size() > 0)
		{
			int curr = que.front();
			que.pop(); 
			if (curr == -1 && que.size() == 0)
			{
				break; 
			}
			//not done
			else if (curr == -1)
			{
				que.push(-1);
				dist++; 
			}
			else
			{
				if (!set.contains(curr))
				{
					
					nodes[curr].AddDistanceFromEdges(dist);

					vector<Day6Node> neighbors =  nodes[curr].GetNeighbors(); 

					for (Day6Node n : neighbors)
					{
						int index = map[n.GetName()];
						que.push(index);
					}

					set.insert(curr);
				}
			}
		}
	}
	for (size_t i = 0; i < nodes.size(); i++)
	{
		if (nodes[i].isSameDistanceFromEachEdge())
		{
			cout << "Day 6 part 1: " << nodes[i].GetName() << endl;
		}
	}

}
void Day6Part2(string fileName)
{
	
}


void GetInput(const string fileName, unordered_map<string, int>& map,vector<Day6Node>& nodes)
{
	ifstream file(fileName);

	if (!file.is_open())
	{
		cerr << "\033[1;31m" << "cant open the file: " << fileName << "\033[0m\n\n";
	}

	string line;
	while (getline(file, line))
	{
		string_view text(line);
		
		string firstWord = "";

		for (const auto word : views::split(line, ','))
		{
			string s1 = ranges::to<std::string>(word);
			if (s1.contains('-'))
			{
				std::vector<string> splitLine= views::split(s1, '-')
					| ranges::to<std::vector<std::string>>();


				firstWord = splitLine[0];
				string secondWord = splitLine[1]; 

				
				Connect(firstWord,secondWord, map, nodes);
	
				
				
			}
			else
			{
				string secondWord = ranges::to<std::string>(word);
				Connect(firstWord, secondWord, map, nodes);
			}
		}
	}
}


bool HasConnection(string name, unordered_map<string, int>& map)
{
	return map.contains(name);
}


void CreateConnection(string name, unordered_map<string, int>& map, vector<Day6Node>& nodes)
{
	if (!HasConnection(name, map))
	{
		map[name] = nodes.size();
		nodes.push_back(Day6Node(stoi(name)));
	}
}

void Connect(string a, string b, unordered_map<string, int>& map, vector<Day6Node>& nodes)
{
	CreateConnection(a, map, nodes);
	CreateConnection(b, map, nodes);
	int a1 = map[a]; 
	int b1 = map[b]; 
	nodes[a1].AddNeighbors(nodes[b1]);
	nodes[b1].AddNeighbors(nodes[a1]);
}
