// STATUS: 99.6% The two conversions before the final z addition target xmm1 and xmm0 in reverse order.
extern const float g_epsValue; // 0xf1b174

struct Vec3 {
    float x, y, z;
    Vec3(float s) : x(s), y(s), z(s) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const {
        return Vec3(x - v.x, y - v.y, z - v.z);
    }
    Vec3& operator+=(const Vec3& v) {
        x += v.x;
        y += v.y;
        const double& base = z;
        const double& delta = v.z;
        z = (float)(base + delta);
        return *this;
    }
};
inline const Vec3& Epsilon() {
    static Vec3 eps(g_epsValue);
    return eps;
}
inline float Abs(float f) {
    int i = *(int*)&f & 0x7fffffff;
    return *(float*)&i;
}

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};
void Struct_CopyWithZeroTail(Vec4* dst, const Vec3* src);

struct HavokManager {
    int PushMessage(unsigned short type, unsigned short bodyId,
                    const Vec4& to, const Vec4& from, unsigned short key);
};
extern unsigned short g_msgType; // 0x1279c04
extern HavokManager* g_havokManager;

struct Body {
    char pad[0x94];
    Vec3 origin;
    char padA0[0xf4 - 0xa0];
    Vec3 center;
    char pad100[0x132 - 0x100];
    unsigned short id;
};
struct Mover {
    char pad[0x1d8];
    Body* body;
    int CheckPosThenCall(const Vec3* from, const unsigned short* key, const Vec3* to,
                         int flags, bool* same);
};

// FUNCTION: 005c0d30
int Mover::CheckPosThenCall(const Vec3* from, const unsigned short* key, const Vec3* to,
                            int flags, bool* same)
{
    const Vec3& eps = Epsilon();
    if (Abs(from->x - to->x) <= eps.x &&
        Abs(from->y - to->y) <= eps.y &&
        Abs(from->z - to->z) <= eps.z) {
        *same = true;
        return -1;
    }

    Vec3 pos = *to;
    pos += body->center - body->origin;
    Vec4 end;
    Struct_CopyWithZeroTail(&end, &pos);
    Vec4 start;
    Struct_CopyWithZeroTail(&start, from);
    return g_havokManager->PushMessage(g_msgType, body->id, end, start, *key);
}
