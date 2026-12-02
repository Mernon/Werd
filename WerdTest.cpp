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

TEST(WerdTest, case_sensitivity) {
  Werd game("secret");
  ASSERT_EQ( false, game.guess("Secret") );
}

TEST(WerdTest, dist) {
  Werd game("secret");
  ASSERT_EQ( 1, game.distance("Secret") );
}

TEST(WerdTest, dist0) {
  Werd game("secret");
  ASSERT_EQ( 0, game.distance("secret") );
}

TEST(WerdTest, distAlot) {
  Werd game("aaaaaaaaaa");
  ASSERT_EQ( 10, game.distance("z") );
}

//Since m_guesses is a private variable, I don't think it can be accessed to be fully tested, but I'm not fully sure about this. 
//I couldn't find a way though.
TEST(WerdTest, guessing) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
  ASSERT_EQ( 1, game.guesses() );
}

TEST(WerdTest, otherChars2) {
  Werd game("@Secret!");
  ASSERT_EQ( true, game.guess("@Secret!") );
}

