/*
Kattis - Triangle Area Problem

Updated By: FIXME
Date: FIXME

Problem Statement: https://open.kattis.com/problems/triarea
Algorithm steps:
1. Design a class to store triangle info
2. Read height and base and store them in a class object
3. Find area of triangle using 1/2 x base x height
4. Print the area upto 7 decimal points
*/

#include <iostream>
#include <iomanip>
#include "triangle.hpp"

using namespace std;

int main()
{
    ui height, base;
    triangle::Triangle *t = new triangle::Triangle;
    // FIXME3 - read height and base from stdio and set them in t using setter methods
    cout << fixed << setprecision(7);
    // FIXME4 - output area of triangle using t's find_area method
    // FIXME5 - free memory allocated for t
    return 0;
}
