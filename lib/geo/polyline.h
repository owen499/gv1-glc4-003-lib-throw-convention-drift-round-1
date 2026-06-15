#pragma once

#include <vector>

#include "lib/geo/point.h"

namespace geo {

double segment_length(Point a, Point b);

// Total length of a polyline; throws std::invalid_argument when the
// polyline has fewer than two points.
double polyline_length(const std::vector<Point>& pts);

}  // namespace geo
