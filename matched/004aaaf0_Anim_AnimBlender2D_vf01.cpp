// STATUS: MATCH
// DOES: [Animation] Loads a blender that mixes animations by two values from a file.
// NAME: Anim::AnimBlender2D::Load
struct Stream;
struct Table;
extern Table* g_blender2DTable;
struct Id {
    unsigned v;
    Id(const Id& source, Table* table);
};
struct Context { char pad[0xc]; int count; };

extern const float g_zero;
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    static const Vec3& Zero() {
        static Vec3 value(g_zero, g_zero, g_zero);
        return value;
    }
};
struct Child {
    char pad[0xc];
    Vec3 pos;
    float scaleX, scaleY;
};

inline float Clamp(float v, float low, float high) {
    if (v < low) return low;
    if (v > high) return high;
    return v;
}

namespace Anim {
struct AnimBlender {
    virtual void vf00();
    virtual void vf01(Stream* stream, const Id& id, Context* ctx);
    int field4;
    Child* children[9];
    int count;
    char pad30[0x6c - 0x30];
    Vec3 mn, mx;
};
struct AnimBlender2D : AnimBlender {
    virtual void vf01(Stream* stream, const Id& id, Context* ctx);
};

// FUNCTION: 004aaaf0
void AnimBlender2D::vf01(Stream* stream, const Id& id, Context* ctx)
{
    AnimBlender::vf01(stream, Id(id, g_blender2DTable), ctx);
    if (ctx->count <= 0 && (id.v & 0xfff00000) < 0x300000) {
        mn = Vec3::Zero();
        mx = Vec3::Zero();
        for (int i = 0; i < count; ++i) {
            Child* child = children[i];
            child->pos.x = Clamp(child->pos.x, -1.0f, 1.0f);
            child->pos.y = Clamp(child->pos.y, -1.0f, 1.0f);
            child->scaleX = 1.0f;
            child->scaleY = 1.0f;

            Vec3 pos = child->pos;
            float x = pos.x;
            float y = pos.y;
            float z = pos.z;
            if (x < mn.x) mn.x = x;
            if (y < mn.y) mn.y = y;
            if (z < mn.z) mn.z = z;
            if (x > mx.x) mx.x = x;
            if (y > mx.y) mx.y = y;
            if (z > mx.z) mx.z = z;
        }
    }
}
}
