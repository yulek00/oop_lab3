#pragma once 
#include "figure.h"

namespace figure {
class Hexagon : public Figure {
    private: 
        Point ver[HEXAGON_VERTICES];
    public:
        Hexagon();

        Hexagon(const Point& x1, const Point& x2, const Point& x3, const Point& x4, const Point& x5, const Point& x6);

        Hexagon(const Hexagon& other);
        
        Hexagon& operator=(const Hexagon& other);
  
        Hexagon(Hexagon&& other) noexcept;

        Hexagon& operator=(Hexagon&& other) noexcept;

        bool operator==(const Hexagon& other) const;

        bool operator!=(const Hexagon& other) const;

        Point GeomCenter() const override;

        double Area() const override;

        operator double() const override;

        void Print(std::ostream& os) const override;

        void Read(std::istream& is) override;

        ~Hexagon() = default;
};
}