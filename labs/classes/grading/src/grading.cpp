#include "grading.hpp"

Grading::Grading()
{
    this->a = 0;
    this->b = 0;
    this->c = 0;
    this->d = 0;
    this->e = 0;
    this->exam_score = 0;
}

Grading::Grading(ui a, ui b, ui c, ui d, ui e, ui exam_score)
{
    this->set_criteria(a, b, c, d, e);
    this->exam_score = exam_score;
}

void Grading::set_criteria(ui a, ui b, ui c, ui d, ui e)
{
    this->a = a;
    this->b = b;
    this->c = c;
    this->d = d;
    this->e = e;
}

void Grading::set_exam_score(ui exam_score)
{
    // FIXME1 - set this object's exam_score to the given exam_score
}

ui Grading::get_exam_score() const
{
    return this->exam_score;
}

char Grading::find_grade() const
{
    if (this->exam_score >= this->a)
        return 'A';
    else if (this->exam_score >= this->b)
        return 'B';
    else
        return 'F';
    // FIXME2 - add remaining grading rules
}
