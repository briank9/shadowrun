// STATUS: 34.4%
// FUNCTION: 007ad770
// FLAGS: /O2 /Gy /arch:SSE2

struct Vec3 {
    float x, y, z;
    Vec3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    float Dot(const Vec3& o) const {
        return y * o.y + x * o.x + z * o.z;
    }
    Vec3 operator*(float s) const {
        return Vec3(x * s, y * s, z * s);
    }
    Vec3 operator-(const Vec3& o) const {
        return Vec3(x - o.x, y - o.y, z - o.z);
    }
};

struct Mat3x3 {
    float m[3][3];
};

struct InnerObj {
    char pad[0x90];
    Mat3x3 mat;
};

extern "C" InnerObj* __fastcall GetInner(void* p); // 0x004ce200

struct Obj {
    char pad0[0x60];
    char inner[0xc6c - 0x60];
    Vec3 out;     // 0xc6c
    char pad1[0xc9c - 0xc78];
    Vec3 cur;     // 0xc9c

    void SetUp(const Vec3& v);
};

void Obj::SetUp(const Vec3& v) {
    static const Vec3 kDefault(0.0f, 1.0f, 0.0f);
    if ((double)v.x != (double)kDefault.x || (double)v.y != (double)kDefault.y || (double)v.z != (double)kDefault.z) {
        float dot = cur.Dot(v);
        cur = cur - v * dot;
        InnerObj* o = GetInner(inner);
        const Mat3x3& m = o->mat;
        out.x = m.m[0][1] * cur.y + m.m[0][0] * cur.x + m.m[0][2] * cur.z;
        out.y = m.m[1][0] * cur.x + m.m[1][1] * cur.y + m.m[1][2] * cur.z;
        out.z = m.m[2][0] * cur.x + m.m[2][1] * cur.y + m.m[2][2] * cur.z;
    }
}
