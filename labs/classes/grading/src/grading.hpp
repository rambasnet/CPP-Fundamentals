#pragma once

using ui = unsigned int;

class Grading
{
private:
    ui a; // grading criteria for A grade
    ui b; // grading criteria for B grade
    ui c; // grading criteria for C grade
    ui d; // grading criteria for D grade
    ui e; // grading criteria for E grade
    ui exam_score;

public:
    // default constructor
    Grading();
    // overloaded constructor
    Grading(ui a, ui b, ui c, ui d, ui e, ui exam_score);

    // setters
    void set_criteria(ui a, ui b, ui c, ui d, ui e);
    void set_exam_score(ui exam_score);

    // getters
    ui get_exam_score() const;

    // constant member function to find and return final grade based on grading criteria and exam score
    char find_grade() const;
};
