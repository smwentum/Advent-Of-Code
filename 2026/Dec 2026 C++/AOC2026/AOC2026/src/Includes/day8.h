#include <string>



struct IntroInformation {

	std::string seed;
	int start;
	int length;

};


void Day8Part1(std::string fileName);
void GetInformation(const std::string fileName, IntroInformation& info);
void fillRules(long long numberOfSteps, long long len);
char getValue(long long index, const std::string password);