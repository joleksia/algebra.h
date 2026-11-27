#include <gtest/gtest.h>
#
#define ALGEBRA_IMPLEMENTATION
#include "./../vec2.hpp"
#include "./../ivec2.hpp"

using namespace alg;

int main(int ac, char **av) {
    ::testing::InitGoogleTest(&ac, av);
    return (RUN_ALL_TESTS());
}


TEST(TEST_VEC2, TEST_VEC2_INIT) {
    {   vec2 a = alg::init<vec2>(0.0);
        vec2 b = alg::init<vec2>(0.0, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y); }

    {   vec2 a = alg::init<vec2>(4.2);
        vec2 b = alg::init<vec2>(4.2, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y); }
}


TEST(TEST_IVEC2, TEST_IVEC2_INIT) {
    {   ivec2 a = alg::init<ivec2>(0.0);
        ivec2 b = alg::init<ivec2>(0.0, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y); }

    {   ivec2 a = alg::init<ivec2>(4.2);
        ivec2 b = alg::init<ivec2>(4.2, 0.0);
        EXPECT_FLOAT_EQ(a.x, b.x);
        EXPECT_FLOAT_EQ(a.y, b.y); }
}

/* more tests here... */
