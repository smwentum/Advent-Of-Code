#include <algorithm>
#include <Eigen/Dense>
#include <iostream>
#include < fstream>

#include<string>
#include<vector>
#include<ranges>
#include <map>

#include "../Includes/day7.h"

using namespace std; 

//I have an idea 
void Day7Part1(std::string fileName)
{

	vector<string> instructions{};
	map<string, pair<double, double>> dict{};

	GetInput(fileName, instructions);
	
	while (true)
	{
		for (string insruction : instructions)
		{
			//type 1 instruction
			if (insruction.contains("at"))
			{
				vector<string> words = std::views::split(insruction, ' ')
					| std::ranges::to<vector<string>>(); 

				if (!dict.contains(words[0]))
				{
					vector<string> point = std::views::split(words[words.size() - 1],',')
						| std::ranges::to<vector<string>>();

					pair<double, double> pt(std::stod(point[0]), std::stod(point[1]));
   				    dict[words[0]] = pt; 
				}
			}

			//type 2 instruction
			else if (insruction.contains("between"))
			{
				vector<string> words = std::views::split(insruction, ' ')
					| std::ranges::to<vector<string>>();

				if (dict.contains(words[5]) && dict.contains(words[3]))
				{
					if (!dict.contains(words[0]))
					{
						pair<double, double> a = dict[words[3]];
						pair<double, double> b = dict[words[5]];
						pair<double, double> c((a.first+b.first)/2, (a.second+b.second)/2 );
						dict[words[0]] = c;
					}
				}
			}

			else if (insruction.contains("from"))
			{
				vector<string> words = std::views::split(insruction, ' ')
					| std::ranges::to<vector<string>>();

				if (dict.contains(words[4]) )
				{
					if (!dict.contains(words[0]))
					{
						pair<double, double> a = dict[words[4]];
						
						vector<string> pt = std::views::split(words[2],',')
							| std::ranges::to<vector<string>>(); 

						pair<double, double> c(a.first + stod(pt[0]), a.second + stod(pt[1]));
						dict[words[0]] = c;


						//pair<double, double> c((a.first + b.first) / 2, (a.second + b.second) / 2);
					}
				}
			}
		}

		if (dict.contains("SHOVEL"))
		{
			cout << "Day 7 part 1: " << dict["SHOVEL"].first << "," << dict["SHOVEL"].second << endl;
		
			break; 
		}
	}
}

void Day7Part1V2(std::string fileName)
{
	vector<string> instructions{};
	map<string, pair<double, double>> dict{};

	GetInput(fileName, instructions);

	//map all the variables to a number 
	map<string, int> vars{};

	for (string insruction : instructions)
	{
		//type 1 instruction
		if (insruction.contains("at"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			if (!vars.contains(words[0]))
			{
				vars[words[0]] = vars.size();
			}
		}

		//type 2 instruction
		else if (insruction.contains("between"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			if (!vars.contains(words[0]))
			{
				vars[words[0]] = vars.size();
			}
			if (!vars.contains(words[3]))
			{
				vars[words[3]] = vars.size();
			}
			if (!vars.contains(words[5]))
			{
				vars[words[5]] = vars.size();
			}

		}

		else if (insruction.contains("from"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			if (!vars.contains(words[0]))
			{
				vars[words[0]] = vars.size();
			}

			if (!vars.contains(words[4]))
			{
				vars[words[4]] = vars.size();
			}


		}
	}


	//now create the matrix
	int numberOfEquations = instructions.size(); 
	int numberOfVars = vars.size(); 
	Eigen::MatrixXd A(numberOfEquations, numberOfVars);
	Eigen::MatrixXd b(numberOfEquations,2);
	A.setZero();
	b.setZero();
	for (int i = 0; i < instructions.size(); i++)
	{
		string insruction = instructions[i];

		//type 1 instruction
		if (insruction.contains("at"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			A(i, vars[words[0]]) = 1;

			vector<string> point = std::views::split(words[words.size() - 1], ',')
				| std::ranges::to<vector<string>>();


			b(i, 0) = std::stod(point[0]);
			b(i, 1) = std::stod(point[1]);

		}


		//type 2 instruction
		else if (insruction.contains("between"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			A(i, vars[words[0]]) = 2;
			A(i, vars[words[3]]) = -1;
			A(i, vars[words[5]]) = -1;
			b(i, 0) = 0;
			b(i, 1) = 0;


		}

		else if (insruction.contains("from"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

		

			pair<double, double> a = dict[words[4]];

			vector<string> pt = std::views::split(words[2], ',')
				| std::ranges::to<vector<string>>();

			pair<double, double> c(a.first + stod(pt[0]), a.second + stod(pt[1]));
			dict[words[0]] = c;


			A(i, vars[words[0]]) = 1;
			A(i, vars[words[4]]) = -1;
			b(i, 0) = stod(pt[0]);
			b(i, 1) = stod(pt[1]);


					//pair<double, double> c((a.first + b.first) / 2, (a.second + b.second) / 2);
				
			
		}
	}

	//cout << A << endl << endl; 
	//cout << b << endl << endl;


	Eigen::MatrixXd X = A.colPivHouseholderQr().solve(b);
	//cout << X << endl; 
	//cout << vars["SHOVEL"] << endl;
	cout << "Day 7 Part 1 V2: " << X(vars["SHOVEL"],0) << ","<< X(vars["SHOVEL"], 1) << endl;




}


void Day7Part2(std::string fileName)
{

	vector<string> instructions{};
	map<string, pair<double, double>> dict{};

	GetInput(fileName, instructions);

	//map all the variables to a number 
	map<string, int> vars{};

	for (string insruction : instructions)
	{
		//type 1 instruction
		if (insruction.contains("at"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			if (!vars.contains(words[0]))
			{
				vars[words[0]] = vars.size();
			}
		}

		//type 2 instruction
		else if (insruction.contains("between"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			if (!vars.contains(words[0]))
			{
				vars[words[0]] = vars.size();
			}
			if (!vars.contains(words[3]))
			{
				vars[words[3]] = vars.size();
			}
			if (!vars.contains(words[5]))
			{
				vars[words[5]] = vars.size();
			}

		}

		else if (insruction.contains("from"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			if (!vars.contains(words[0]))
			{
				vars[words[0]] = vars.size();
			}

			if (!vars.contains(words[4]))
			{
				vars[words[4]] = vars.size();
			}


		}
	}


	//now create the matrix
	int numberOfEquations = instructions.size();
	int numberOfVars = vars.size();
	Eigen::MatrixXd A(numberOfEquations, numberOfVars);
	Eigen::MatrixXd b(numberOfEquations, 2);
	A.setZero();
	b.setZero();
	for (int i = 0; i < instructions.size(); i++)
	{
		string insruction = instructions[i];

		//type 1 instruction
		if (insruction.contains("at"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			A(i, vars[words[0]]) = 1;

			vector<string> point = std::views::split(words[words.size() - 1], ',')
				| std::ranges::to<vector<string>>();


			b(i, 0) = std::stod(point[0]);
			b(i, 1) = std::stod(point[1]);

		}


		//type 2 instruction
		else if (insruction.contains("between"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();

			A(i, vars[words[0]]) = 2;
			A(i, vars[words[3]]) = -1;
			A(i, vars[words[5]]) = -1;
			b(i, 0) = 0;
			b(i, 1) = 0;


		}

		else if (insruction.contains("from"))
		{
			vector<string> words = std::views::split(insruction, ' ')
				| std::ranges::to<vector<string>>();



			pair<double, double> a = dict[words[4]];

			vector<string> pt = std::views::split(words[2], ',')
				| std::ranges::to<vector<string>>();

			pair<double, double> c(a.first + stod(pt[0]), a.second + stod(pt[1]));
			dict[words[0]] = c;


			A(i, vars[words[0]]) = 1;
			A(i, vars[words[4]]) = -1;
			b(i, 0) = stod(pt[0]);
			b(i, 1) = stod(pt[1]);


			//pair<double, double> c((a.first + b.first) / 2, (a.second + b.second) / 2);


		}
	}

	//cout << A << endl << endl; 
	//cout << b << endl << endl;


	Eigen::MatrixXd X = A.colPivHouseholderQr().solve(b);
	//cout << X << endl; 
	//cout << vars["SHOVEL"] << endl;
	cout << "Day 7 Part 2: " << X(vars["X"], 0) << "," << X(vars["X"], 1) << endl;



	
}

void GetInput(const string fileName, vector<string>& lines)
{
	ifstream file(fileName);

	if (!file.is_open())
	{
		cerr << "\033[1;31m" << "cant open the file: " << fileName << "\033[0m\n\n";
	}

	string line;
	while (getline(file, line))
	{
		lines.push_back(line);
	}


}