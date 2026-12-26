// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores a number of planes in groups of four, with a second copy of their absolute values.
// NAME: hkMoppKDop_SetPlanes
#include <math.h>

struct Matrix;
struct __declspec(align(16)) Vec {
    float x, y, z, w;
    __forceinline void set(float a, float b, float c, float d) {
        x = a; y = b; z = c; w = d;
    }
    __forceinline void setAbs(const Vec& a) {
        x = fabsf(a.x); y = fabsf(a.y); z = fabsf(a.z); w = fabsf(a.w);
    }
    __forceinline void add(const Vec& a) {
        x = a.x + x; y = a.y + y; z = a.z + z; w = a.w + w;
    }
    __forceinline void plus(const Vec& a, const Vec& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    void transform(const Matrix&, const Vec&);
};

struct Matrix {
    Vec x, y, z, w;
    __forceinline void transpose(const Vec& a, const Vec& b, const Vec& c, const Vec& d) {
        x.set(a.x, b.x, c.x, d.x);
        y.set(a.y, b.y, c.y, d.y);
        z.set(a.z, b.z, c.z, d.z);
        w.set(a.w, b.w, c.w, d.w);
    }
};

struct Planes {
    int count;
    const Vec* data;
};

struct Shape {
    Vec extent, center;
};

struct PlaneGroups {
    Vec header;
    int count;
    Matrix groups[8], absolute[8];
    void build(const Planes&, const Shape&);
};

// FUNCTION: 00ae9b10
void PlaneGroups::build(const Planes& planes, const Shape& shape)
{
    int limit = planes.count & ~3;
    const Vec* in = planes.data;
    Matrix* out = groups;
    count = 0;
    int i;
    for (i = 0; i < limit; i += 4) {
        out->transpose(in[0], in[1], in[2], in[3]);
        ++count;
        ++out;
        in += 4;
    }

    // Fill any unused lanes with the first plane of the final group.
    const Vec* b = in + 1;
    const Vec* c = in + 2;
    switch (planes.count - i) {
    case 1: b = in;
    case 2: c = in;
    case 3:
        out->transpose(*in, *b, *c, *in);
        ++out;
        ++count;
    }

    Matrix* absGroup = absolute + count - 1;
    for (--out; out >= groups; --out, --absGroup) {
        absGroup->x.setAbs(out->x);
        absGroup->y.setAbs(out->y);
        absGroup->z.setAbs(out->z);
        absGroup->w.x = absGroup->w.y = absGroup->w.z = absGroup->w.w = 0.0f;
        Vec offset;
        offset.transform(*out, shape.center);
        out->w.plus(out->w, offset);
        out->w.add(out->w);
    }
}
