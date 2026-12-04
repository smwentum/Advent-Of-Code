#include <gtest/gtest.h>

#include<vector>

#include "../src/Includes/day4.h"

using namespace std;

TEST(Day4Part1, TestCase1)
{
	string s = "rgbrgbrgbr";
	EXPECT_EQ(minNumberOfInstructions(s), 3);
}


TEST(Day4Part1, TestCase2)
{
	string s = "?rv";
	EXPECT_EQ(minNumberOfInstructions(s), 2);
}



TEST(Day4Part1, TestCase4)
{
	string s = "o??v???y";
	EXPECT_EQ(minNumberOfInstructions(s), 5);
}


TEST(Day4Part1, TestCase5)
{
	string s = "??b?????";
	EXPECT_EQ(minNumberOfInstructions(s), 1);
}

TEST(Day4Part1, TestCase6)
{
	string s = "???";
	EXPECT_EQ(minNumberOfInstructions(s), 1);
}
