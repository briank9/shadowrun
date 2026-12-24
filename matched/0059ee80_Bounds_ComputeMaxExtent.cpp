// STATUS: MATCH
// DOES: [Map] Probably: returns the largest x, y and z of the middles of all boxes of an area.
// NAME: gaia::AreaOfOperation::GetLargestCenter
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Child {
    char pad_0[0x20];
    Vec3 pos;
};

inline const Vec3& ZeroVec() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }

struct Node {
    char pad_0[0x88];
    Child** begin;
    Child** end;
    Vec3 ComputeMaxExtent();
};

// FUNCTION: 0059ee80
Vec3 Node::ComputeMaxExtent()
{
    Vec3 r = ZeroVec();
    for (Child** it = begin; it != end; ++it) {
        Child* c = *it;
        if (r.x < c->pos.x) r.x = c->pos.x;
        if (r.y < c->pos.y) r.y = c->pos.y;
        if (r.z < c->pos.z) r.z = c->pos.z;
    }
    return r;
}
