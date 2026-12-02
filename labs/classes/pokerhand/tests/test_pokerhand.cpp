#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest.h>
#include "../src/pokerhand.hpp"

TEST_CASE("Test card")
{
    pokerhand::Card c1{'A', 'S'};
    CHECK(c1.get_rank() == 'A');
    CHECK(c1.get_suit() == 'S');
}

TEST_CASE("Test poker hand")
{
    SUBCASE("Test max same rank 1")
    {
        pokerhand::Hand h1;
        h1.set_card(0, pokerhand::Card('2', 'H'));
        h1.set_card(1, pokerhand::Card('3', 'D'));
        h1.set_card(2, pokerhand::Card('4', 'C'));
        h1.set_card(3, pokerhand::Card('5', 'S'));
        h1.set_card(4, pokerhand::Card('6', 'H'));
        CHECK(h1.find_max_same_rank() == 1);
        CHECK(h1.get_max_same_rank() == 1);
    }

    SUBCASE("Test max same rank 2")
    {
        pokerhand::Hand *h2 = new pokerhand::Hand();
        h2->set_card(0, {'2', 'H'});
        h2->set_card(1, {'2', 'D'});
        h2->set_card(2, {'4', 'C'});
        h2->set_card(3, {'5', 'S'});
        h2->set_card(4, {'6', 'H'});
        h2->find_max_same_rank();
        CHECK(h2->get_max_same_rank() == 2);
        CHECK(h2->get_card(1).get_suit() == 'D');
        delete h2;
    }
    // FIXME6 - add more test cases for max same rank 3, 4 and 5
}
