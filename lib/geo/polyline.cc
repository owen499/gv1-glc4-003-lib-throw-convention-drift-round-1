#include "lib/geo/polyline.h"

#include <cmath>
#include <stdexcept>

namespace geo {

double segment_length(Point a, Point b) {
    const double dx = a.x - b.x;
    const double dy = a.y - b.y;
    return std::sqrt(dx * dx + dy * dy);
}

double polyline_length(const std::vector<Point>& pts) {
    if (pts.size() < 2)
        throw std::invalid_argument("polyline needs at least two points");
    double total = 0.0;
    for (size_t i = 1; i < pts.size(); ++i)
        total += segment_length(pts[i - 1], pts[i]);
    return total;
}

}  // namespace geo
