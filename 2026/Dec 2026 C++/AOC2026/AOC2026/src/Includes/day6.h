#include <string>
#include <unordered_map>
#include<vector>

#include "day6node.h"

void Day6Part1(std::string fileName);
void Day6Part2(std::string fileName);

void GetInput(const std::string fileName, 
			  std::unordered_map<std::string, int>& map,
			 std::vector<Day6Node>& nodes);
bool HasConnection(std::string name, std::unordered_map<std::string, int>& map);
void Connect(std::string a, 
		     std::string b, 
			 std::unordered_map<std::string, int>& map, 
			 std::vector<Day6Node>& nodes);