#pragma once

#include<string>
#include<vector>

class Day6Node {
	
	private:
		int Name;
		std::vector<Day6Node> Neighbors{};
		std::vector<int> DistanaceFromEdges{};

	public:
		Day6Node(int name);
		std::vector<Day6Node> GetNeighbors();
		int GetNeighborsCount();
		void AddNeighbors(Day6Node Neighbor);
		void AddDistanceFromEdges(long long dist);
		//long long GetDistanceFromEdges();
		std::string GetName();
		bool isSameDistanceFromEachEdge();

};