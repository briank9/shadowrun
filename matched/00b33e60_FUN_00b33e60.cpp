// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Starts a hull from three points: a triangle, or a line when they lie in one line.
// NAME: hkGeomHull_InitTriangle
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void sub4(const hkVector4& v) {
        x -= v.x; y -= v.y; z -= v.z; w -= v.w;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline float lengthSquared3() const { return x*x + y*y + z*z; }
    __forceinline float lengthSquared4() const { return x*x + y*y + z*z + w*w; }
    __forceinline void normalize3() {
        float lengthSquared = lengthSquared3();
        float inv;
        if (lengthSquared != 0.0f) inv = 1.0f / sqrtf(lengthSquared);
        else inv = 0.0f;
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
};

struct Edge {
    short vertex, opposite, next, pad;
};

struct EdgeArray {
    Edge* data;
    int count;
    unsigned capacity;
    void pushBack(const Edge& e);
};

void __cdecl Buffer_GrowDoubleCopy(EdgeArray* a, int stride);

__forceinline void EdgeArray::pushBack(const Edge& e)
{
    if (count == (int)(capacity & 0x3fffffff))
        Buffer_GrowDoubleCopy(this, sizeof(Edge));
    data[count] = e;
    ++count;
}

struct Hull {
    const hkVector4* vertices;
    EdgeArray edges;
    void initLine(int a, int b);
    void initTriangle(int a, int b, int c);
};

inline float max2(float a, float b) { return a > b ? a : b; }

// FUNCTION: 00b33e60
void Hull::initTriangle(int a, int b, int c)
{
    edges.count = 0;
    hkVector4 ab = vertices[b];
    ab.sub4(vertices[a]);
    float ab2 = ab.lengthSquared4();
    hkVector4 bc = vertices[c];
    bc.sub4(vertices[b]);
    float bc2 = bc.lengthSquared4();
    hkVector4 ca = vertices[a];
    ca.sub4(vertices[c]);

    float ca2 = ca.lengthSquared4();
    ab.normalize3();
    bc.normalize3();
    hkVector4 delta;
    delta.setSub4(bc, ab);
    if (delta.lengthSquared3() < 1e-6f) {
        float longest = max2(ab2, max2(bc2, ca2));
        if (longest == ab2)
            initLine(a, b);
        else if (longest == bc2)
            initLine(b, c);
        else if (longest == ca2)
            initLine(c, a);
        return;
    }

    Edge e0, e1, e2, e3, e4, e5;
    e0.vertex = a; e0.opposite = 1; e0.next = 2;
    e1.vertex = b; e1.opposite = 0; e1.next = 5;
    e2.vertex = b; e2.opposite = 3; e2.next = 4;
    e3.vertex = c; e3.opposite = 2; e3.next = 1;
    e4.vertex = c; e4.opposite = 5; e4.next = 0;
    e5.vertex = a; e5.opposite = 4; e5.next = 3;
    edges.pushBack(e0);
    edges.pushBack(e1);
    edges.pushBack(e2);
    edges.pushBack(e3);
    edges.pushBack(e4);
    edges.pushBack(e5);
}
