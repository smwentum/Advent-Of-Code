#pragma once

#include<string>
#include<vector>
#include "../Includes/day6node.h"

using namespace std;

Day6Node::Day6Node(int name)
{
	this->Name = name; 
	
	
}

string Day6Node::GetName()
{
	return std::to_string(this->Name);
}

vector<Day6Node> Day6Node::GetNeighbors()
{
	return this->Neighbors;
}

int Day6Node::GetNeighborsCount()
{
	return this->Neighbors.size();
}

void Day6Node::AddNeighbors(Day6Node neighbor)
{
	this->Neighbors.push_back(neighbor);
}
void Day6Node::AddDistanceFromEdges(long long dist)
{
	this->DistanaceFromEdges.push_back(dist);
}
//long long Day6Node::GetDistanceFromEdges()
//{
//	return this->DistanaceFromEdges;
//}

bool Day6Node::isSameDistanceFromEachEdge()
{
	if (this->DistanaceFromEdges.size() == 4)
	{
		return this->DistanaceFromEdges[0] == this->DistanaceFromEdges[1]
			&& this->DistanaceFromEdges[0] == this->DistanaceFromEdges[2]
			&& this->DistanaceFromEdges[0] == this->DistanaceFromEdges[3];
	}
	return false; 
}

