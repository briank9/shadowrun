// STATUS: MATCH
// NAME: Box_BuildEdges
// DOES: [Math] Moves the eight corners of a box into another space and builds the box's twelve edges from them, each with direction, length and start point.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_one;

static inline float Inverse(float value) { return g_one / value; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    Vec3 operator-(const Vec3& v) const {
        return Vec3((*this)[0] - v[0], (*this)[1] - v[1], (*this)[2] - v[2]);
    }
    Vec3& operator*=(const float& s) {
        (*this)[0] *= s;
        (*this)[1] *= s;
        (*this)[2] *= s;
        return *this;
    }
    float LengthSquared() const {
        return (*this)[0] * (*this)[0] + (*this)[1] * (*this)[1] + (*this)[2] * (*this)[2];
    }
    float Length() const { return sqrtf(LengthSquared()); }
};

struct Mat34;
struct Box;
// 00bbd2d0
void __cdecl Box_TransformCorners(const Box* box, const Mat34* m, Vec3* out);

struct BoxEdge {
    Vec3 dir;
    float length;
    Vec3 origin;
    BoxEdge() {}
    BoxEdge(const Vec3& from, Vec3 to) {
        dir = to - from;
        length = dir.Length();
        dir *= Inverse(length);
        origin = from;
    }
};

// FUNCTION: 00bbdbc0
void __cdecl Box_BuildEdges(const Box* box, const Mat34* m, BoxEdge* out)
{
    Vec3 c[8];
    Box_TransformCorners(box, m, c);
    out[0] = BoxEdge(c[0], c[1]);
    out[1] = BoxEdge(c[0], c[2]);
    out[2] = BoxEdge(c[3], c[1]);
    out[3] = BoxEdge(c[3], c[2]);
    out[4] = BoxEdge(c[4], c[5]);
    out[5] = BoxEdge(c[4], c[6]);
    out[6] = BoxEdge(c[7], c[5]);
    out[7] = BoxEdge(c[7], c[6]);
    out[8] = BoxEdge(c[0], c[4]);
    out[9] = BoxEdge(c[1], c[5]);
    out[10] = BoxEdge(c[2], c[6]);
    out[11] = BoxEdge(c[3], c[7]);
}
