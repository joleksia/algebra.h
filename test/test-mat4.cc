#include <gtest/gtest.h>
#
#define ALGEBRA_IMPLEMENTATION
#include "./../mat4.h"

int main(int ac, char **av) {
    ::testing::InitGoogleTest(&ac, av);
    return (RUN_ALL_TESTS());
}


TEST(TEST_MAT4, TEST_MAT4_INIT) {
    mat4 m = alg_mat4(1.0);
}

/* more tests here... */
