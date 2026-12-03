#include <gtest/gtest.h>


#include "../src/Includes/day2.h"

using namespace std; 





TEST(Day2Part1, TestCase1)
{
	EXPECT_EQ(countOfSteps("roygbv"), 11);
}

TEST(Day2Part1, TestCase2)
{
	EXPECT_EQ(countOfSteps("vbgyor"), 30);
}

TEST(Day2Part1, TestCase3)
{
	EXPECT_EQ(countOfSteps("vvvvvv"), 35);
}


TEST(Day2Part1, TestCase4)
{
	EXPECT_EQ(countOfSteps("obbvb"), 16);
}

TEST(Day2Part2, TestCase1)
{
	EXPECT_EQ(getMaxCountOfSteps("rybryb"), "rrbbyy");
}

TEST(Day2Part2, TestCase2)
{
	EXPECT_EQ(getMaxCountOfSteps("vrvbvg"), "rvvvbg");
}