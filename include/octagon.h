#pragma once 
#include "figure.h"

namespace figure {
class Octagon : public Figure {
    private: 
        Point ver[OCTAGON_VERTICES];
    public:
        Octagon();

        Octagon(const Point& x1, const Point& x2, const Point& x3, 
            const Point& x4, const Point& x5, const Point& x6, 
            const Point& x7, const Point& x8);

        Octagon(const Octagon& other);
        
        Octagon& operator=(const Octagon& other);
        
        Octagon(Octagon&& other) noexcept;
        
        Octagon& operator=(Octagon&& other) noexcept;

        bool operator==(const Octagon& other) const;

        bool operator!=(const Octagon& other) const;

        Point GeomCenter() const override;

        double Area() const override;

        operator double() const override;

        void Print(std::ostream& os) const override;

        void Read(std::istream& is) override;
};
}