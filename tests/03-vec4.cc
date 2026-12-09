#include <gtest/gtest.h>
#
#define ALGEBRA_IMPLEMENTATION
#include "./../vec4.h"
#include "./../ivec4.h"

int main(int ac, char **av) {
    ::testing::InitGoogleTest(&ac, av);
    return (RUN_ALL_TESTS());
}


TEST(TEST_VEC4, TEST_VEC4_INIT) { }


TEST(TEST_IVEC4, TEST_IVEC4_INIT) { }

/* more tests here... */
