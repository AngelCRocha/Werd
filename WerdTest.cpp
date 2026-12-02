/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, different_length){
	Werd game("Secret");
	ASSERT_EQ(false, game.guess("Sec"));
	ASSERT_EQ(false, game.guess("aabba"));
}

TEST(WerdTest, distance_check){
	Werd game("Secret");
	ASSERT_EQ(1, game.distance("Pecret"));
	ASSERT_EQ(2, game.distance("Socket"));
	ASSERT_EQ(6, game.distance("abcdef"));
	ASSERT_EQ(0, game.distance("Secret"));
}

TEST(WerdTest, good_guess_wrong_capitals){
	Werd game("Secret");
	ASSERT_EQ(false, game.guess("secret"));
	ASSERT_EQ(false, game.guess("SECRET"));
}
