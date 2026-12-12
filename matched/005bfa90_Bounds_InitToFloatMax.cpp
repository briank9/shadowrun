// STATUS: MATCH
#include <float.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    void set(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
    }
};
inline const Vec3& invalidPoint() {
    static Vec3 invalid(FLT_MAX, FLT_MAX, FLT_MAX);
    return invalid;
}
struct Type { int code; Type(int); };
struct Bounds {
    Vec3 point;
    Type type;
    float radius;
    int flags;
    volatile int count;
    Bounds();
};

// FUNCTION: 005bfa90
Bounds::Bounds() : type(255), count(0) {
    point.set(invalidPoint());
    radius = 0.0f;
    count = 0;
    flags = 0;
}
