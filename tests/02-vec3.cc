#include <gtest/gtest.h>
#
#define ALGEBRA_IMPLEMENTATION
#include "./../vec3.h"
#include "./../ivec3.h"

int main(int ac, char **av) {
    ::testing::InitGoogleTest(&ac, av);
    return (RUN_ALL_TESTS());
}


TEST(TEST_VEC3, TEST_VEC3_INIT) { }


TEST(TEST_IVEC3, TEST_IVEC3_INIT) { }

/* more tests here... */
