#include <gtest/gtest.h>
#include "factorize.hpp"

TEST(FactorizeTest, Positive){
	EXPECT_EQ(factorize(60), "2 2 3 ");
	EXPECT_EQ(factorize(12), "2 2 ");
	EXPECT_EQ(factorize(30), "2 3 ");
	EXPECT_EQ(factorize(1), "");
	EXPECT_EQ(factorize(5), "");
}

