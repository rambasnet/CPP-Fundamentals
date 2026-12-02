#pragma once
#include <cstddef>

namespace pokerhand
{
    class Card
    {
    private:
        char rank;
        char suit;

    public:
        // default constructor
        Card();
        // overloaded constructor
        Card(char rank, char suit);

        // getters
        char get_rank() const;
        char get_suit() const;
    };

    class Hand
    {
    private:
        Card cards[5];
        size_t max_same_rank;

    public:
        // default constructor
        Hand();

        // set card at given index (0-4)
        void set_card(size_t index, const Card &card);
        // get card at given index (0-4)
        Card get_card(size_t index) const;

        size_t get_max_same_rank() const;

        // find, store and return the maximum number of cards with the same rank
        size_t find_max_same_rank();
    };
}
