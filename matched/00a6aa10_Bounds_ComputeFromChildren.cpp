// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns the stored box of a convex list on or off; when turned on, the box around all children is worked out.
// NAME: hkConvexListShape_setUseCachedAabb
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void fill(float v) { x = v; y = v; z = v; w = v; }
    void add(const Vec4& a, const Vec4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    void sub(const Vec4& a, const Vec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    void halve() { x *= 0.5f; y *= 0.5f; z *= 0.5f; w *= 0.5f; }
};

struct Bounds {
    Vec4 lo, hi;
    __forceinline void include(const Bounds& b) {
        if (!(lo.x < b.lo.x)) lo.x = b.lo.x;
        if (!(lo.y < b.lo.y)) lo.y = b.lo.y;
        if (!(lo.z < b.lo.z)) lo.z = b.lo.z;
        if (!(lo.w < b.lo.w)) lo.w = b.lo.w;
        if (!(hi.x > b.hi.x)) hi.x = b.hi.x;
        if (!(hi.y > b.hi.y)) hi.y = b.hi.y;
        if (!(hi.z > b.hi.z)) hi.z = b.hi.z;
        if (!(hi.w > b.hi.w)) hi.w = b.hi.w;
    }
};

struct Transform;
extern const Transform identity;
struct Shape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void getBounds(const Transform&, float tolerance, Bounds&) const;
};
struct Group {
    char pad[0x20];
    Vec4 halfExtents, center;
    bool enabled;
    Shape** children;
    int count;
    void cacheBounds(bool);
};

// FUNCTION: 00a6aa10
void Group::cacheBounds(bool enable) {
    enabled = enable;
    if (enable) {
        Bounds total;
        total.lo.fill(3.40282e38f);
        total.hi.fill(-3.40282e38f);
        for (int i = 0; i < count; ++i) {
            Bounds child;
            children[i]->getBounds(identity, 0.0f, child);
            total.include(child);
        }
        center.add(total.hi, total.lo);
        center.halve();
        halfExtents.sub(total.hi, total.lo);
        halfExtents.halve();
    }
}
