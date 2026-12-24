// STATUS: MATCH
// DOES: [Animation] Returns the value of the blender entry that is nearest to the present input.
// NAME: Anim::AnimBlender::GetNearestValue
#include <math.h>
extern const float g_zero, g_epsilon;
inline float Abs(float f) {
    union Bits { float value; unsigned bits; };
    Bits in, out;
    in.value = f;
    out.bits = in.bits & 0x7fffffff;
    return out.value;
}
struct Vec3 {
    float x,y,z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    static const Vec3& Tolerance() {
        static Vec3 v(g_epsilon, g_epsilon, g_epsilon);
        return v;
    }
    static const Vec3& Zero() {
        static Vec3 v(g_zero, g_zero, g_zero);
        return v;
    }
    Vec3 operator-(const Vec3& b) const { return Vec3(x-b.x, y-b.y, z-b.z); }
    bool Near(const Vec3& b, const Vec3& e) const {
        return Abs(x-b.x) <= e.x && Abs(y-b.y) <= e.y && Abs(z-b.z) <= e.z;
    }
    float LengthSq() const { float X = x; float Z = z; float Y = y; return float(Y*Y + X*X + Z*Z); }
};
struct Entry {
    char pad[0xc];
    Vec3 position;
    float radius, radiusSq, weight, value;
    __forceinline void Update(const Vec3& point) {
        Vec3 delta = point - position;
        if (!delta.Near(Vec3::Zero(), Vec3::Tolerance())) {
            float d = delta.LengthSq();
            if (fabsf(d) < radiusSq) weight = 1.0f - sqrtf(d) / radius;
            else weight = 0.0f;
        } else {
            weight = 1.0f;
        }
    }
};
struct Blender {
    int pad[2];
    Entry* entries[9];
    int count;
    char gap[0x18];
    Vec3 position;
    float PickBest();
};

// FUNCTION: 004aa6b0
float Blender::PickBest() {
    float best = 0.0f;
    int selected = -1;
    for (int i = 0; i < count; ++i) {
        Entry* e = entries[i];
        e->Update(position);
        if (e->weight > best) {
            best = e->weight;
            selected = i;
        }
    }
    if (selected >= 0) return entries[selected]->value;
    return 0.0f;
}
