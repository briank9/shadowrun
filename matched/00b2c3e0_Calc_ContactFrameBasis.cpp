// STATUS: 44.6% x87 load order and spills in cross products and normalization differ
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;
namespace hkMath {
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    void setSub3(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) - b(0); v[1] = a(1) - b(1); v[2] = a(2) - b(2);
    }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        set(v1(1) * v2(2) - v1(2) * v2(1),
            v1(2) * v2(0) - v1(0) * v2(2),
            v1(0) * v2(1) - v1(1) * v2(0), 0.0f);
    }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3);
    }
    void setCopy(const hkVector4& a) {
        v[0] = a(0); v[1] = a(1); v[2] = a(2); v[3] = a(3);
    }
    float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = lengthSquared3();
        return l2 ? hkMath::sqrtInverse(l2) : 0.0f;
    }
    void mul4(hkReal s) { v[0] = s * v[0]; v[1] = s * v[1]; v[2] = s * v[2]; v[3] = s * v[3]; }
    __forceinline void normalize3() { hkReal i = lengthInverse3(); mul4(i); }
};

struct Params { float pad[3], margin; };
struct Key { unsigned short id; };
struct Item { Key* key; float distance; };
struct Array { Item* data; int size, capacity; };
float Collision_EdgeDistance(const Params&, const hkVector4&, const hkVector4&, const hkVector4&, const hkVector4&);
bool CompareEdges(const Item&, const Item&);
void Sort_QuickSortPairsByCallback(Item*, int, int, bool (*)(const Item&, const Item&));

// FUNCTION: 00b2c3e0
void Calc_ContactFrameBasis(const hkVector4* vertices, const Params& params, float angle,
                            const hkVector4& axis, const Key* key, const hkVector4& a,
                            const hkVector4& b, Array& edges)
{
    float margin = params.margin;
    const hkVector4& origin = vertices[key->id];
    hkVector4 normal = axis;
    hkVector4 delta;
    delta.setSub3(a, b);
    if (angle < margin || 8.0f - margin < angle) {
        normal.setCross(normal, delta);
        normal.normalize3();
    } else if (fabsf(angle - 4.0f) < margin) {
        normal.setCross(delta, normal);
        normal.normalize3();
    }
    hkVector4 point;
    point.setCross(normal, delta);
    point.setAdd4(origin, point);
    hkVector4 start, end;
    if (&origin == &a) start.setCopy(point);
    else start.setCopy(origin);
    if (&origin == &a) end.setCopy(origin);
    else end.setCopy(point);
    for (int i = 0; i < edges.size; ++i) {
        Item& edge = edges.data[i];
        edge.distance = Collision_EdgeDistance(params, vertices[edge.key->id], normal, start, end);
    }
    if (edges.size > 1)
        Sort_QuickSortPairsByCallback(edges.data, 0, edges.size - 1, CompareEdges);
}
