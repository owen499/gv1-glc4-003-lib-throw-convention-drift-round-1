#include "lib/geo/point.h"
#include "lib/geo/status.h"

#include <cmath>

namespace geo {

StatusOr<double> initial_bearing(Point a, Point b) {
    if (a.x == b.x && a.y == b.y)
        return {{false, "bearing undefined for identical points"}, 0.0};
    return {{true, ""}, std::atan2(b.y - a.y, b.x - a.x)};
}

}  // namespace geo
