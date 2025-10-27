#include "octagon.h"
#include "figure.h"

namespace figure {
    
    Octagon::Octagon(): Octagon(
        Point(1, 0), Point(0.707, 0.707), Point(0, 1), 
        Point(-0.707, 0.707), Point(-1, 0), Point(-0.707, -0.707),
        Point(0, -1), Point(0.707, -0.707)
    ) {}

    Octagon::Octagon(const Point& p1, const Point& p2, const Point& p3, 
                     const Point& p4, const Point& p5, const Point& p6,
                     const Point& p7, const Point& p8) {
        ver[0] = p1;
        ver[1] = p2;
        ver[2] = p3;
        ver[3] = p4;
        ver[4] = p5;
        ver[5] = p6;
        ver[6] = p7;
        ver[7] = p8;
    }

    Octagon::Octagon(const Octagon& other) {
        for (size_t i = 0; i < OCTAGON_VERTICES; ++i) {
            ver[i] = other.ver[i];
        }
    }

    Octagon& Octagon::operator=(const Octagon& other) {
        if (this != &other) {
            for (size_t i = 0; i < OCTAGON_VERTICES; ++i) {
                ver[i] = other.ver[i];
            }
        }
        return *this;
    }

    Octagon::Octagon(Octagon&& other) noexcept {
        for (size_t i = 0; i < OCTAGON_VERTICES; ++i) {
            ver[i] = std::move(other.ver[i]);
        }
    }

    Octagon& Octagon::operator=(Octagon&& other) noexcept {
        if (this != &other) {
            for (size_t i = 0; i < OCTAGON_VERTICES; ++i) {
                ver[i] = std::move(other.ver[i]);
            }
        }
        return *this;
    }

    bool Octagon::operator==(const Octagon& other) const {
        for (size_t i = 0; i < OCTAGON_VERTICES; ++i) {
            if (ver[i] != other.ver[i]) {
                return false;
            }
        }
        return true;
    }

    bool Octagon::operator!=(const Octagon& other) const {
        return !(*this == other);
    }

    Point Octagon::GeomCenter() const {
        double sum_x = 0;
        double sum_y = 0;
        for (size_t i = 0; i < OCTAGON_VERTICES; ++i) {
            sum_x += ver[i].x;
            sum_y += ver[i].y;
        }
        return Point(sum_x / OCTAGON_VERTICES, sum_y / OCTAGON_VERTICES);
    }

    double Octagon::Area() const {
        double area = 0.0;
        int n = OCTAGON_VERTICES;
        
        for (int i = 0; i < n; ++i) {
            int j = (i + 1) % n;  
            area += ver[i].x * ver[j].y;
            area -= ver[i].y * ver[j].x;
        }
        
        return std::abs(area) / 2.0;
    }

    Octagon::operator double() const {
        return Area();
    }

    void Octagon::Print(std::ostream& os) const {
        for (size_t i = 0; i < OCTAGON_VERTICES; ++i) {
            os << ver[i];
            if (i < OCTAGON_VERTICES - 1) os << " ";
        }
    }

    void Octagon::Read(std::istream& is) {
        for (size_t i = 0; i < OCTAGON_VERTICES; ++i) {
            is >> ver[i];
        }
    }
}