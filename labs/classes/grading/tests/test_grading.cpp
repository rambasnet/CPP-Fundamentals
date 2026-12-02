#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest.h>
#include "../src/grading.hpp"

TEST_CASE("Test grading")
{
    SUBCASE("Test grade A")
    {
        Grading g1{90, 80, 70, 60, 50, 95};
        CHECK(g1.find_grade() == 'A');
    }

    SUBCASE("Test grade B")
    {
        Grading g2;
        g2.set_criteria(90, 80, 70, 60, 50);
        g2.set_exam_score(80);
        CHECK(g2.get_exam_score() == 80);
        CHECK(g2.find_grade() == 'B');
    }

    SUBCASE("Test grade C")
    {
        Grading *g3 = new Grading(90, 80, 70, 60, 50, 70);
        CHECK(g3->find_grade() == 'C');
        delete g3;
    }

    // FIXME5 - add more test cases for D, E and F grades
}
