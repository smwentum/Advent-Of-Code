#include<set>
#include<string>
#include<vector>

void Day3Part1(std::string fileName);
void Day3Part2(std::string fileName);

long long countNumberOfSqures(const std::vector<std::string>& lines);
long long countNumberOfRotatedSqures(std::set<std::pair<int, int>> set, 
	std::vector< std::pair<int, int>> pairs);
