#pragma once

using ui = unsigned int;

namespace triangle
{
    class Triangle
    {
    private:
        ui height;
        ui base;

    public:
        // default constructor
        Triangle();
        // overloaded constructor
        Triangle(ui height, ui base);

        // getters
        ui get_height() const;
        ui get_base() const;

        // setters
        void set_height(ui height);
        void set_base(ui base);

        // find and return area of triangle
        double find_area() const;
    };
}
