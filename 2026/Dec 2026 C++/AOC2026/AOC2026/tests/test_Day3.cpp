#include <string>
#include <vector>

#include <gtest/gtest.h>


#include "../src/Includes/day3.h"

using namespace std;


TEST(Day3Part1, TestCase1)
{
	vector<string> lines{};
	lines.push_back("#...#");
	lines.push_back(".....");
	lines.push_back(".....");
	lines.push_back(".....");
	lines.push_back("#...#");
	EXPECT_EQ(countNumberOfSqures(lines), 1);
}

TEST(Day3Part1, TestCase2)
{
	vector<string> lines{};
	lines.push_back(".#..#");
	lines.push_back(".....");
	lines.push_back(".....");
	
	lines.push_back(".#..#");
	lines.push_back(".....");
	EXPECT_EQ(countNumberOfSqures(lines), 1);
}

TEST(Day3Part1, TestCase3)
{
	vector<string> lines{};

	lines.push_back(".....");
	lines.push_back(".....");
	lines.push_back(".##..");
	lines.push_back(".##..");
	lines.push_back(".....");
	EXPECT_EQ(countNumberOfSqures(lines), 1);
}

TEST(Day3Part1, TestCase4)
{
	vector<string> lines{};

	lines.push_back("#.###");
	lines.push_back(".##.#");
	lines.push_back("##.##");
	lines.push_back(".#.#.");
	lines.push_back(".##.#");
	EXPECT_EQ(countNumberOfSqures(lines), 1);
}


TEST(Day3Part1, TestCase5)
{
	vector<string> lines{};

	lines.push_back("#..#");
	lines.push_back(".##.");
	lines.push_back(".##.");
	lines.push_back("#..#");
	EXPECT_EQ(countNumberOfSqures(lines), 2);
}


TEST(Day3Part1, TestCase6)
{
	vector<string> lines{};

	lines.push_back("#...#");
	lines.push_back(".....");
	lines.push_back("..#.#");
	lines.push_back(".....");
	lines.push_back("#.#.#");
	EXPECT_EQ(countNumberOfSqures(lines), 2);
}

TEST(Day3Part1, TestCase7)
{
	vector<string> lines{};

	lines.push_back("#...#..");
	lines.push_back(".......");
	lines.push_back("..#...#");
	lines.push_back(".......");
	lines.push_back("#...#..");
	lines.push_back(".......");
	lines.push_back("..#...#");
	EXPECT_EQ(countNumberOfSqures(lines), 2);
}

TEST(Day3Part1, TestCase8)
{
	vector<string> lines{};

	lines.push_back(".##..");
	lines.push_back(".##.#");
	lines.push_back(".....");
	lines.push_back("#.##.");
	lines.push_back("..##.");
	EXPECT_EQ(countNumberOfSqures(lines), 2);
}

TEST(Day3Part1, TestCase9)
{
	vector<string> lines{};

	lines.push_back("#.#.#");
	lines.push_back(".....");
	lines.push_back("#.#.#");
	lines.push_back(".....");
	lines.push_back("#.#.#");
	
	EXPECT_EQ(countNumberOfSqures(lines), 5);
}


TEST(Day3Part1, TestCase10)
{
	vector<string> lines{};

	lines.push_back("#####");
	lines.push_back("#####");
	lines.push_back("#####");
	lines.push_back("#####");
	lines.push_back("#####");

	EXPECT_EQ(countNumberOfSqures(lines), 30);
}