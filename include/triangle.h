#pragma once 
#include "figure.h"

namespace figure {
class Triangle : public Figure {
    private: 
        Point ver[TRIANGLE_VERTICES];
    public:
        Triangle();

        Triangle(const Point& p1, const Point& p2, const Point& p3);

        Triangle(const Triangle& other);

        Triangle& operator=(const Triangle& other);
        
        Triangle(Triangle&& other) noexcept;
        
        Triangle& operator=(Triangle&& other) noexcept;

        bool operator==(const Triangle& other) const;

        bool operator!=(const Triangle& other) const;

        Point GeomCenter() const override;

        double Area() const override;

        operator double() const override;

        void Print(std::ostream& os) const override;

        void Read(std::istream& is) override;
};
}