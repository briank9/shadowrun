// STATUS: MATCH
// DOES: [AI] Creates an empty reference to an AI map cell.
// NAME: gaia::AIMap::Cell::Cell
#include <float.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    static const Vec3& maximum() {
        static const Vec3 value(FLT_MAX, FLT_MAX, FLT_MAX);
        return value;
    }
    Vec3& operator=(const Vec3& rhs) {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        return *this;
    }
};
struct Bounds {
    int count, first, last, a, b;
    Vec3 limit;
    Bounds();
};

// FUNCTION: 005e6e40
Bounds::Bounds() : count(0), first(-1), last(-1), a(0), b(0) {
    limit = Vec3::maximum();
}
