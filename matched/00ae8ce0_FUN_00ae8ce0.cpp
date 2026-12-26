// STATUS: MATCH (from twin 00ae8890)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Looks for all triangles on the inner side of a number of planes with a Mopp tree, by a second kind of search.
// NAME: hkMoppKDop_queryPlanesTopological_00ae8ce0
#include <math.h>

struct Matrix;
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void set(float a, float b, float c, float d) {
        x = a; y = b; z = c; w = d;
    }
    void setZero() { x = y = z = w = 0.0f; }
    void setAll(float s) { x = s; y = s; z = s; w = s; }
    void setAbs(const Vec4& v) {
        x = (float)fabs(v.x); y = (float)fabs(v.y);
        z = (float)fabs(v.z); w = (float)fabs(v.w);
    }
    void add(const Vec4& v) {
        x += v.x; y += v.y; z += v.z; w += v.w;
    }
    void setMul3(const Matrix&, const Vec4&);   // 0xae99b0
};
struct Matrix {
    Vec4 a, b, c, d;
    __forceinline void setRows(const Vec4& x, const Vec4& y, const Vec4& z, const Vec4& w) {
        a.set(x.x, y.x, z.x, w.x);
        b.set(x.y, y.y, z.y, w.y);
        c.set(x.z, y.z, z.z, w.z);
        d.set(x.w, y.w, z.w, w.w);
    }
};
struct Code {
    char pad[0x10];
    Vec4 offset;
    const unsigned char* data;
};
struct Query {
    int key, property, x, y, z, shift;
};
struct Box { Vec4 min, max; };
struct PlaneSet { int size; const Vec4* planes; };
struct PlaneData {
    void* context;
    char pad4[12];
    int count;
    Matrix planes[8], absolute[8];
    __forceinline void setPlanes(const PlaneSet& input, const Vec4& offset) {
        int end = input.size & ~3;
        const Vec4* src = input.planes;
        Matrix* dst = planes;
        count = 0;
        int i;
        for (i = 0; i < end; i += 4) {
            dst->setRows(src[0], src[1], src[2], src[3]);
            ++dst;
            src += 4;
            ++count;
        }
        const Vec4* second = src + 1;
        const Vec4* third = src + 2;
        switch (input.size - i) {
        case 1: second = src;
        case 2: third = src;
        case 3:
            dst->setRows(src[0], *second, *third, src[0]);
            ++dst;
            ++count;
        }
        Matrix* absPlane = absolute + count - 1;
        for (--dst; dst >= planes; --dst, --absPlane) {
            absPlane->a.setAbs(dst->a);
            absPlane->b.setAbs(dst->b);
            absPlane->c.setAbs(dst->c);
            absPlane->d.setZero();
            Vec4 shift;
            shift.setMul3(*dst, offset);
            dst->d.add(shift);
            dst->d.add(dst->d);
        }
    }
};
struct Culler {
    void* output;
    char pad4[12];
    float inverseScale;
    char pad14[12];
    PlaneData dataSet;
    void query(Query&, const unsigned char*, Box&);    // 0xaeb6e0
};

// FUNCTION: 00ae8ce0
void FUN_00ae8ce0(const Code& code, const PlaneSet& input, void* out, void* ctx)
{
    Culler culler;
    const unsigned char* data = code.data;
    culler.output = out;
    culler.inverseScale = 1.0f / code.offset.w;
    Query q;
    q.x = 0;
    q.y = 0;
    q.z = 0;
    q.shift = 16;
    q.key = 0;
    q.property = 0;
    Box box;
    box.min.setZero();
    box.max.setAll((float)(culler.inverseScale * 16777216.0));
    culler.dataSet.setPlanes(input, code.offset);
    culler.dataSet.context = ctx;
    culler.query(q, data, box);
}
