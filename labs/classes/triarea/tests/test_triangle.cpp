#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest.h>
#include "../src/triangle.hpp"

TEST_CASE("Test triangle area")
{
    SUBCASE("Test area of triangle no decimal points")
    {
        triangle::Triangle t1{10, 5};
        CHECK(t1.find_area() == 25.0);

        triangle::Triangle t2;
        t2.set_height(3);
        t2.set_base(4);
        CHECK(t2.get_height() == 3);
        CHECK(t2.get_base() == 4);
        CHECK(t2.find_area() == 6.0);

        triangle::Triangle *t3 = new triangle::Triangle;
        t3->set_height(7);
        t3->set_base(8);
        CHECK(t3->find_area() == 28.0);
        delete t3;
    }

    // FIXME6 - add 3 more test cases
}
