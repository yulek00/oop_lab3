#pragma once
#include <iostream>

namespace figure {
    constexpr const double EPS = 1e-9;
    constexpr const int8_t TRIANGLE_VERTICES = 3;
    constexpr const int8_t HEXAGON_VERTICES = 6;
    constexpr const int8_t OCTAGON_VERTICES = 8;

    class Point {
        public:
            double x = 0;
            double y = 0;
            Point() = default;
            Point(double x, double y);
    };

    bool operator==(const Point& lp, const Point& rp);
    bool operator!=(const Point& lp, const Point& rp);
    
    std::ostream& operator<<(std::ostream& os, const Point& point);
    std::istream& operator>>(std::istream& is, Point& point);

    class Figure {
        public:
            virtual Point GeomCenter() const = 0;
            virtual double Area() const = 0;
            virtual operator double() const = 0;
            virtual void Print(std::ostream& os) const = 0;
            virtual void Read(std::istream& is) = 0;
            virtual ~Figure();  
    };
    std::ostream& operator<<(std::ostream& os, const Figure& fig);
    std::istream& operator>>(std::istream& is, Figure& fig);
}