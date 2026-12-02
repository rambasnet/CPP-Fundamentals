#include "pokerhand.hpp"

// Card class member function definitions
pokerhand::Card::Card()
{
    this->rank = ' ';
    this->suit = ' ';
}

pokerhand::Card::Card(char rank, char suit)
{
    this->rank = rank;
    this->suit = suit;
}

char pokerhand::Card::get_rank() const
{
    return this->rank;
}

char pokerhand::Card::get_suit() const
{
    // FIXME1 - return this card's suit
    return ' ';
}

// Hand class member function definitions
pokerhand::Hand::Hand()
{
    this->max_same_rank = 0;
}

void pokerhand::Hand::set_card(size_t index, const Card &card)
{
    if (index < 5)
        this->cards[index] = card;
}

pokerhand::Card pokerhand::Hand::get_card(size_t index) const
{
    return this->cards[index];
}

size_t pokerhand::Hand::get_max_same_rank() const
{
    return this->max_same_rank;
}

size_t pokerhand::Hand::find_max_same_rank()
{
    size_t max_count = 1;
    for (size_t i = 0; i < 5; ++i)
    {
        size_t count = 1;
        for (size_t j = i + 1; j < 5; ++j)
        {
            if (this->cards[i].get_rank() == this->cards[j].get_rank())
                ++count;
        }
        // FIXME2 - update max_count if count is greater than max_count
    }
    this->max_same_rank = max_count;
    return this->max_same_rank;
}
