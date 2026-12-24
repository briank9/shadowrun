// STATUS: MATCH
// DOES: [AI] Fills the data of an AI message about a hit with empty values.
// NAME: gaia::MoverAI::HitData::HitData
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
