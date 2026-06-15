#include "lib/geo/polyline.h"

#include <cmath>

namespace geo {

double segment_length(Point a, Point b) {
    const double dx = a.x - b.x;
    const double dy = a.y - b.y;
    return std::sqrt(dx * dx + dy * dy);
}

}  // namespace geo
