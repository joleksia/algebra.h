#include <gtest/gtest.h>
#
#define ALGEBRA_IMPLEMENTATION
#include "./../vec4.hpp"
#include "./../ivec4.hpp"

using namespace alg;

int main(int ac, char **av) {
    ::testing::InitGoogleTest(&ac, av);
    return (RUN_ALL_TESTS());
}


TEST(TEST_VEC4, TEST_VEC4_INIT) {
    {   vec4 a = alg::init<vec4>(0.0);
        vec4 b = alg::init<vec4>(0.0, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y);
        EXPECT_FLOAT_EQ(a.z, b.z);
        EXPECT_FLOAT_EQ(a.w, b.w); }

    {   vec4 a = alg::init<vec4>(4.2);
        vec4 b = alg::init<vec4>(4.2, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y);
        EXPECT_FLOAT_EQ(a.z, b.z);
        EXPECT_FLOAT_EQ(a.w, b.w); }
}


TEST(TEST_IVEC4, TEST_IVEC4_INIT) {
    {   ivec4 a = alg::init<ivec4>(0.0);
        ivec4 b = alg::init<ivec4>(0.0, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y);
        EXPECT_FLOAT_EQ(a.z, b.z);
        EXPECT_FLOAT_EQ(a.w, b.w); }

    {   ivec4 a = alg::init<ivec4>(4.2);
        ivec4 b = alg::init<ivec4>(4.2, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y);
        EXPECT_FLOAT_EQ(a.z, b.z);
        EXPECT_FLOAT_EQ(a.w, b.w); }
}

/* more tests here... */
