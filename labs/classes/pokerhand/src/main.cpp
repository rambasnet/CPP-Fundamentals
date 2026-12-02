/*
Kattis Problem - Poker Hand - https://open.kattis.com/problems/pokerhand
Updated By: FIXME
Date: FIXME

Problem Statement: https://open.kattis.com/problems/pokerhand

Algorithm steps:
1. Design Card and Hand classes to store 5 cards info
2. Read 5 cards and store them in a Hand object
3. Find the maximum number of same rank cards in the hand
4. Print the maximum number of same rank cards
*/

#include <iostream>
#include <string>
#include "pokerhand.hpp"

using namespace std;

int main()
{
    pokerhand::Hand *h = new pokerhand::Hand;
    string card;
    for (size_t i = 0; i < 5; ++i)
    {
        cin >> card;
        // FIXME3 - create a Card object using card's rank (card[0]) and suit (card[1])
        // and set it at index i in h using set_card method
    }
    // FIXME4 - find the maximum number of same rank cards in the hand using h's find_max_same_rank method
    cout << h->get_max_same_rank() << endl;
    // FIXME5 - free memory allocated for h
    return 0;
}
