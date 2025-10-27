#include "figure.h"
#include <cmath>

namespace figure {
    Point::Point(double x, double y) : x(x), y(y) {}

    bool operator==(const Point& lp, const Point& rp) {
        return std::abs(lp.x - rp.x) < EPS && std::abs(lp.y - rp.y) < EPS;
    }

    bool operator!=(const Point& lp, const Point& rp) {
        return !(lp == rp);
    }

    Figure::~Figure() = default;

    std::ostream& operator<<(std::ostream& os, const Point& point) {
        os << point.x << " " << point.y;
        return os;
    }

    std::istream& operator>>(std::istream& is, Point& point) {
        is >> point.x >> point.y;
        return is;
    }

    std::ostream& operator<<(std::ostream& os, const Figure& fig) {
        fig.Print(os);
        return os;
    }

    std::istream& operator>>(std::istream& is, Figure& fig) {
        fig.Read(is);
        return is;
    }
}
