/*
Kattis Grading Problem - https://open.kattis.com/problems/grading

Updated By: FIXME
Date: FIXME

Problem Statement: https://open.kattis.com/problems/grading
Algorithm steps:
1. Design a class to store 5 grading criteria and exam score info
2. Read 5 grading criteria and exam score and store them in a class object
3. Find final grade using the following rules:
    i. >= a% is A
    ii. >= b% is B
    iii. >= c% is C
    iv. >= d% is D
    v. >= e% is E
    vi. < e% is F
4. Print the final grade
*/

#include <iostream>
#include "grading.hpp"
using namespace std;

int main()
{
    ui a, b, c, d, e, score;
    Grading *g = new Grading;
    // read 5 grading criteria from stdio and set them in g
    cin >> a >> b >> c >> d >> e;
    g->set_criteria(a, b, c, d, e);
    // FIXME3 - read exam score from stdio and set it in g using set_exam_score method
    cout << g->find_grade() << endl;
    // FIXME4 - free memory allocated for g
    return 0;
}
