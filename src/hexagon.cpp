#include "hexagon.h"
#include "figure.h"

namespace figure {
    Hexagon::Hexagon(): Hexagon(
        Point(1, 0), Point(0.5, 0.866), Point(-0.5, 0.866),
        Point(-1, 0), Point(-0.5, -0.866), Point(0.5, -0.866)
    ) {}

    Hexagon::Hexagon(const Point& p1, const Point& p2, const Point& p3, const Point& p4, const Point& p5, const Point& p6) {
        ver[0] = p1;
        ver[1] = p2;
        ver[2] = p3;
        ver[3] = p4;
        ver[4] = p5;
        ver[5] = p6;
    }

    Hexagon::Hexagon(const Hexagon& other) {
        for (size_t i = 0; i < HEXAGON_VERTICES; ++i) {
            ver[i] = other.ver[i];
        }
    }
        
    Hexagon& Hexagon::operator=(const Hexagon& other) {
        if (this != &other) { 
            for (size_t i = 0; i < HEXAGON_VERTICES; ++i) {
                ver[i] = other.ver[i];
            }
        }
        return *this;
    }

    Hexagon::Hexagon(Hexagon&& other) noexcept {
        for (size_t i = 0; i < HEXAGON_VERTICES; ++i) {
            ver[i] = std::move(other.ver[i]);
        }
    }

    Hexagon& Hexagon::operator=(Hexagon&& other) noexcept {
        if (this != &other) {
            for (size_t i = 0; i < HEXAGON_VERTICES; ++i) {
                ver[i] = std::move(other.ver[i]);
            }
        }
        return *this;
    }
    

    bool Hexagon::operator==(const Hexagon& other) const {
        for (size_t i = 0; i < HEXAGON_VERTICES; ++i) {
            if (ver[i] != other.ver[i]) {
                return false;
            }
        }
        return true;
    }

    bool Hexagon::operator!=(const Hexagon& other) const {
        return !(*this == other);
    }

    Point Hexagon::GeomCenter() const {
        double sum_x = 0;
        double sum_y = 0;
        for (size_t i = 0; i < HEXAGON_VERTICES; ++i) {
            sum_x += ver[i].x;
            sum_y += ver[i].y;
        }
        return Point(sum_x / HEXAGON_VERTICES, sum_y / HEXAGON_VERTICES);

    }

    double Hexagon::Area() const {
        double area = 0.0;
        int n = HEXAGON_VERTICES;
        
        for (int i = 0; i < n; ++i) {
            int j = (i + 1) % n;  
            area += ver[i].x * ver[j].y;
            area -= ver[i].y * ver[j].x;
        }
        
        return std::abs(area) / 2.0;
    }

    Hexagon::operator double() const {
        return Area();
    }

    void Hexagon::Print(std::ostream& os) const {
        for (size_t i = 0; i < HEXAGON_VERTICES; ++i) {
            os << "(" << ver[i] << ")";
            if (i < HEXAGON_VERTICES - 1) os << " ";
        }
    }

    void Hexagon::Read(std::istream& is) {
        for (size_t i = 0; i < HEXAGON_VERTICES; ++i) {
            is >> ver[i];
        }
    }
}