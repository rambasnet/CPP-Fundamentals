#include "triangle.hpp"

triangle::Triangle::Triangle()
{
    this->height = 0;
    this->base = 0;
}

triangle::Triangle::Triangle(ui height, ui base)
{
    this->height = height;
    this->base = base;
}

ui triangle::Triangle::get_height() const
{
    return this->height;
}

ui triangle::Triangle::get_base() const
{
    // FIXME1 - return this triangle's base
    return 0;
}

void triangle::Triangle::set_height(ui height)
{
    this->height = height;
}

void triangle::Triangle::set_base(ui base)
{
    // FIXME2 - set this triangle's base to the given base
}

double triangle::Triangle::find_area() const
{
    return (this->base * this->height) / 2.0;
}
