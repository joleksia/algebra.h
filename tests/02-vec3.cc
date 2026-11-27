#include <gtest/gtest.h>
#
#define ALGEBRA_IMPLEMENTATION
#include "./../vec3.hpp"
#include "./../ivec3.hpp"

using namespace alg;

int main(int ac, char **av) {
    ::testing::InitGoogleTest(&ac, av);
    return (RUN_ALL_TESTS());
}


TEST(TEST_VEC3, TEST_VEC3_INIT) {
    {   vec3 a = alg::init<vec3>(0.0);
        vec3 b = alg::init<vec3>(0.0, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y);
        EXPECT_FLOAT_EQ(a.z, b.z); }

    {   vec3 a = alg::init<vec3>(4.2);
        vec3 b = alg::init<vec3>(4.2, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y);
        EXPECT_FLOAT_EQ(a.z, b.z); }
}


TEST(TEST_IVEC3, TEST_IVEC3_INIT) {
    {   ivec3 a = alg::init<ivec3>(0.0);
        ivec3 b = alg::init<ivec3>(0.0, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y);
        EXPECT_FLOAT_EQ(a.z, b.z); }

    {   ivec3 a = alg::init<ivec3>(4.2);
        ivec3 b = alg::init<ivec3>(4.2, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y);
        EXPECT_FLOAT_EQ(a.z, b.z); }
}

/* more tests here... */
