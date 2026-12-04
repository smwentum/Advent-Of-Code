#include <string>

using namespace std;

void Day4Part1(string fileName)
{

}

long long minNumberOfInstructions(string barcode)
{
	int count = -1;
	int numberOfNonQuestionMarks{ 0 }; 
	for (int i = 0; i < barcode.size(); i++)
	{
		if (barcode[i] != '?')
		{
			numberOfNonQuestionMarks++;
		}
	}
	if (numberOfNonQuestionMarks <= 1)
	{
		return 1; 
	}
	else
	{
		for (int nth = 2; nth < barcode.size(); nth++)
		{
			bool isPossible = { true };
			for (int k = 0; k < nth; k++)
			{
				char startingChar{ '?' }; 
				
				for (int j = k; j < barcode.size(); j += nth)
				{
					if (barcode[j] != '?')
					{
						if (startingChar == '?')
						{
							startingChar = barcode[j]; 
						}
						else
						{
							if (startingChar != barcode[j])
							{

								isPossible = false; 
								break; 
							}
						}
					}
				}
				if (!isPossible)
				{
					break; 
				}

			}
			if (isPossible)
			{
				return nth;
			}

			
		}
		return barcode.size();
	}

	

	return barcode.size(); ;
}


void Day4Part2(string fileName)
{

}
