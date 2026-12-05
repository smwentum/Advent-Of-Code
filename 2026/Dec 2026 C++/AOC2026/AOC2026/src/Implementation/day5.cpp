#include<algorithm>
#include <iostream>
#include <format>
#include <numeric>
#include<string>
#include<queue>
#include<set>
#include<vector>

#include "../Includes/day5.h"

using namespace std; 

// I am going try the obvious answer of trying every combo
void Day5Part1a()
{
	set<long long> possiblittes{};

	queue<pair<long long, int>> currentCombinations{};

	currentCombinations.push(pair<long long, int>(0, 3));

	while (currentCombinations.size() > 0)
	{
		pair<long long, int> curr = currentCombinations.front(); 
		currentCombinations.pop(); 
		possiblittes.insert(curr.first);
		//try all possiblites
		
		if (curr.second > 0)
		{
			//append 9 
			pair<long long, int> appendNine(curr.first * 10 + 9, curr.second - 1);
			currentCombinations.push(appendNine);

			//mult 9 
			pair<long long, int> multNine(curr.first * 9, curr.second - 1);
			currentCombinations.push(multNine);

			//divide 2
			pair<long long, int> divideTwo(curr.first /2, curr.second - 1);
			currentCombinations.push(divideTwo);

			//oct
			pair<long long, int> oct( stoll(std::format("{:o}", curr.first)) , curr.second - 1);
			currentCombinations.push(oct);

			//bksp
			pair<long long, int> bksp(curr.first/10, curr.second - 1);
			currentCombinations.push(bksp);

			//[1->9]
			string org = std::to_string(curr.first);
			std::replace(org.begin(), org.end(), '1', '9');
			pair<long long, int> resp( stoll(org), curr.second - 1);
			currentCombinations.push(resp);

		}
		
		
	}

	long long ans = std::accumulate(possiblittes.begin(), 	possiblittes.end(), 0ll);

	cout << "Day 5 Part 1: " << ans << endl;
}
void Day5Part1()
{
	set<long long> possiblittes{};

	queue<pair<long long, int>> currentCombinations{};

	currentCombinations.push(pair<long long, int>(0, 3));

	while (currentCombinations.size() > 0)
	{
		pair<long long, int> curr = currentCombinations.front();
		currentCombinations.pop();
		possiblittes.insert(curr.first);
		//try all possibilities

		if (curr.second > 0)
		{

			//bksp
			pair<long long, int> bksp(curr.first / 10, curr.second - 1);
			currentCombinations.push(bksp);


			//append 9 
			pair<long long, int> appendNine(curr.first * 10 + 9, curr.second - 1);
			currentCombinations.push(appendNine);

			//append 2
			pair<long long, int> appendTwo(curr.first * 10 + 2, curr.second - 1);
			currentCombinations.push(appendTwo);

			//mult 5
			pair<long long, int> multFive(curr.first * 5, curr.second - 1);
			currentCombinations.push(multFive);


			//oct
			pair<long long, int> oct(stoll(std::format("{:o}", curr.first)), curr.second - 1);
			currentCombinations.push(oct);


			//[1->9]
			string org = std::to_string(curr.first);
			std::replace(org.begin(), org.end(), '1', '9');
			pair<long long, int> resp(stoll(org), curr.second - 1);
			currentCombinations.push(resp);

			//[0->3]
			string org1 = std::to_string(curr.first);
			std::replace(org1.begin(), org1.end(), '0', '3');
			pair<long long, int> resp1(stoll(org1), curr.second - 1);
			currentCombinations.push(resp1);

			//mult 9
			pair<long long, int> multNine(curr.first * 9, curr.second - 1);
			currentCombinations.push(multNine);

			//divide 2
			pair<long long, int> divideTwo(curr.first / 2, curr.second - 1);
			currentCombinations.push(divideTwo);



		

		}


	}

	long long ans = std::accumulate(possiblittes.begin(), possiblittes.end(), 0ll);

	cout << "Day 5 Part 1: " << ans << endl;
}

void Day5Part2a()
{
	set<long long> possiblittes{};

	queue<pair<long long, int>> currentCombinations{};

	currentCombinations.push(pair<long long, int>(0, 20));

	while (currentCombinations.size() > 0)
	{
		pair<long long, int> curr = currentCombinations.front();
		currentCombinations.pop();
		if (curr.first > 9999|| possiblittes.contains(curr.first))
		{
			continue;
		}
		possiblittes.insert(curr.first);
		//try all possiblites

		if (curr.second > 0)
		{
			//append 9 
			pair<long long, int> appendNine(curr.first * 10 + 9, curr.second - 1);
			if (appendNine.first < 10000)
			{
				currentCombinations.push(appendNine);
			}
			/*else
			{
				currentCombinations.push(pair<long long,int>(curr.first,curr.second-1));
			}*/

			//mult 9 
			pair<long long, int> multNine(curr.first * 9, curr.second - 1);

			if (multNine.first < 10000)
			{
				currentCombinations.push(multNine);
			}
		/*	else
			{
				currentCombinations.push(pair<long long, int>(curr.first, curr.second - 1));
			}*/

			//divide 2
			pair<long long, int> divideTwo(curr.first / 2, curr.second - 1);
			currentCombinations.push(divideTwo);

			//oct
			pair<long long, int> oct(stoll(std::format("{:o}", curr.first)), curr.second - 1);
			currentCombinations.push(oct);

			//bksp
			pair<long long, int> bksp(curr.first / 10, curr.second - 1);
			currentCombinations.push(bksp);

			//[1->9]
			string org = std::to_string(curr.first);
			std::replace(org.begin(), org.end(), '1', '9');
			pair<long long, int> resp(stoll(org), curr.second - 1);
			currentCombinations.push(resp);

		}


	}

	long long ans = std::accumulate(possiblittes.begin(), possiblittes.end(), 0ll);

	cout << "Day 5 Part 2a: " << ans << endl;
}



void Day5Part2()
{

	set<long long> possiblittes{};

	queue<pair<long long, int>> currentCombinations{};

	currentCombinations.push(pair<long long, int>(0, 20));


	while (currentCombinations.size() > 0)
	{
		pair<long long, int> curr = currentCombinations.front();
		currentCombinations.pop();

		if (curr.first > 9999 || possiblittes.contains(curr.first))
		{
			continue;
		}


		possiblittes.insert(curr.first);
		//try all possibilities



		if (curr.second > 0)
		{

			//bksp
			pair<long long, int> bksp(curr.first / 10, curr.second - 1);
			currentCombinations.push(bksp);


			//append 9 
			pair<long long, int> appendNine(curr.first * 10 + 9, curr.second - 1);
			currentCombinations.push(appendNine);

			//append 2
			pair<long long, int> appendTwo(curr.first * 10 + 2, curr.second - 1);
			currentCombinations.push(appendTwo);

			//mult 5
			pair<long long, int> multFive(curr.first * 5, curr.second - 1);
			currentCombinations.push(multFive);


			//oct
			pair<long long, int> oct(stoll(std::format("{:o}", curr.first)), curr.second - 1);
			currentCombinations.push(oct);


			//[1->9]
			string org = std::to_string(curr.first);
			std::replace(org.begin(), org.end(), '1', '9');
			pair<long long, int> resp(stoll(org), curr.second - 1);
			currentCombinations.push(resp);

			//[0->3]
			string org1 = std::to_string(curr.first);
			std::replace(org1.begin(), org1.end(), '0', '3');
			pair<long long, int> resp1(stoll(org1), curr.second - 1);
			currentCombinations.push(resp1);

			//mult 9
			pair<long long, int> multNine(curr.first * 9, curr.second - 1);
			currentCombinations.push(multNine);

			//divide 2
			pair<long long, int> divideTwo(curr.first / 2, curr.second - 1);
			currentCombinations.push(divideTwo);





		}
	}
	long long ans = std::accumulate(possiblittes.begin(), possiblittes.end(), 0ll);

	cout << "Day 5 Part 2: " << ans << endl;
		
}