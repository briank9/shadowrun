// STATUS: MATCH
// DOES: [Map] Finds the nearest point inside the boxes of an area, half a metre in from the edge.
// NAME: gaia::AreaOfOperation::GetNearestPoint
#include <math.h>

extern const float g_maxFloat, g_epsilon;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    Vec3 operator-(const Vec3& v) const {
        return Vec3(x - v.x, y - v.y, z - v.z);
    }
    Vec3& operator*=(float s) {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
    Vec3& operator+=(const Vec3& v) {
        x += v.x;
        y += v.y;
        z += v.z;
        return *this;
    }
    float LengthSq() const { return x * x + y * y + z * z; }
};
struct Node {
    Vec3 center;
    void Project(Vec3&) const;
};
struct Path {
    char pad[0x88];
    Node** begin;
    Node** end;
    Vec3 NearestPointStep(const Vec3&) const;
};

// FUNCTION: 0059f390
Vec3 Path::NearestPointStep(const Vec3& point) const
{
    float bestSq = g_maxFloat;
    Vec3 best;
    Node** last = end;
    for (Node** it = begin; it != last; ++it) {
        Vec3 candidate(point);
        (*it)->Project(candidate);
        Vec3 delta = (*it)->center - candidate;
        float length = sqrtf(delta.LengthSq());
        if (length > 0.5f) {
            delta *= 1.0f / length;
            candidate += delta;
        }
        float distSq = (candidate - point).LengthSq();
        if (fabsf(distSq) <= g_epsilon)
            return point;
        if (distSq < bestSq) {
            bestSq = distSq;
            best = candidate;
        }
    }
    return best;
}
