// STATUS: MATCH
// DOES: [HUD] Works out the direction from which something hits, as the character sees it, for the display of one player.
// NAME: Effect_ComputeHitDirection
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

inline float Abs(float f) {
    int i = *(int*)&f & 0x7fffffff;
    return *(float*)&i;
}
inline float Sqrt(float f) { return (float)sqrt((double)f); }
extern const float g_zero, g_epsilon;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
    static const Vec3& Eps() { static Vec3 v(g_epsilon, g_epsilon, g_epsilon); return v; }
    bool Equals(const Vec3& o, const Vec3& t) const {
        return Abs(x - o.x) <= t.x && Abs(y - o.y) <= t.y && Abs(z - o.z) <= t.z;
    }
    Vec3& operator=(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vec3 operator-(const Vec3& o) const {
        return Vec3((x - o.x), (y - o.y), (z - o.z));
    }
    void Normalize() {
        const float& len = Sqrt(Dot(*this));
        float inv = (float)(1.0 / len);
        x *= inv;
        y *= inv;
        z *= inv;
    }
    float Dot(const Vec3& o) const {
        return (x * o.x + y * o.y) + z * o.z;
    }
};

struct __declspec(align(16)) Transform {
    Vec3 axes[3];
    Vec3 position;
    void SetFromEulerAngles(const Vec3& angles);
    void Rotate(Vec3& result, const Vec3& d) const {
        result.x = axes[0].Dot(d);
        result.y = axes[1].Dot(d);
        result.z = axes[2].Dot(d);
    }
};

struct Obj {
    char pad[0x3b8];
    Vec3 angles;
    void CopyPositionAndUpdateRot(Transform*);
    void GetPositionWithOffset(Vec3&);
};
struct Entity { char pad[0xb4]; Vec3 position; };
struct Handle { unsigned h; Entity* ResolveObject(); };
struct State {
    char pad[0x60];
    Handle target;
    char pad64[0xd4 - 0x64];
    Vec3* offsets;
    int reserved;
    Vec3 direction;
};

// FUNCTION: 007fb920
void __stdcall Vec3_ComputeOffsetDot(State* state, Obj* obj, int index)
{
    Transform transform;
    obj->CopyPositionAndUpdateRot(&transform);
    Vec3 d = state->direction;
    if (d.Equals(Vec3::Zero(), Vec3::Eps())) {
        d = transform.position - state->target.ResolveObject()->position;
        if (!d.Equals(Vec3::Zero(), Vec3::Eps()))
            d.Normalize();
    }
    transform.Rotate(state->offsets[index], d);
    if (state->offsets[index].z > 0.0f) {
        Vec3 position;
        obj->GetPositionWithOffset(position);
        Vec3 angles = obj->angles;
        angles.x *= -1.0;
        transform.SetFromEulerAngles(angles);
        transform.Rotate(state->offsets[index], state->direction);
    }
}
