#include<gtest/gtest.h>
#include<string>

#include"../src/palindrom_check.h"

TEST(test_01, basic_test_set)
{
    std::string test_string = "asa";
    ASSERT_TRUE(palindrom_check(test_string));
}

TEST(test_02, basic_test_set)
{
    std::string test_string = "naan";
    ASSERT_TRUE(palindrom_check(test_string));
}

TEST(test_03, basic_test_set)
{
    std::string test_string = "lik";
    ASSERT_FALSE(palindrom_check(test_string));
}

TEST(test_04, basic_test_set)
{
    std::string test_string = "mind";
    ASSERT_FALSE(palindrom_check(test_string));
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}


