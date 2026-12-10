#include <gtest/gtest.h>
#
#define ALGEBRA_IMPLEMENTATION
#include "./../vec2.h"
#include "./../ivec2.h"

int main(int ac, char **av) {
    ::testing::InitGoogleTest(&ac, av);
    return (RUN_ALL_TESTS());
}


TEST(TEST_VEC2, TEST_VEC2_INIT) { }


TEST(TEST_IVEC2, TEST_IVEC2_INIT) { }

/* more tests here... */
