// STATUS: 12.9% initial reconstruction from disassembly (/O2 /Gy /EHsc /arch:SSE2 /MD). Tested 3 variants (12.7%, 7.9%, 12.9%).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_fltMax;
extern const float g_negFltMax;

struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    __forceinline Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3 cross(const Vec3& o) const {
        return Vec3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x);
    }
    static __forceinline const Vec3& UnitY() {
        static Vec3 u(0.0f, 1.0f, 0.0f);
        return u;
    }
};

extern bool __stdcall ProjectPoint_0053fc80(const Vec3* p, Vec3* out);

struct Obj541320 {
    char pad_0[0xb4];
    float originX;
    float originY;
    float originZ;
    int FUN_00541320(const Vec3& center, float halfHeight, float radius, Vec3* outMin, Vec3* outMax);
};

// FUNCTION: 00541320
int Obj541320::FUN_00541320(const Vec3& center, float halfHeight, float radius, Vec3* outMin, Vec3* outMax)
{
    Vec3 dir(center.x - originX, 0.0f, center.z - originZ);
    float inv = 1.0f / (float)sqrt(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    dir = dir * inv;

    Vec3 right = dir.cross(Vec3::UnitY());
    dir = dir * radius;
    right = right * radius;
    Vec3 up = Vec3::UnitY() * halfHeight;

    Vec3 pts[8];
    pts[0] = center + dir + up;
    pts[1] = center - dir + up;
    pts[2] = center + right + up;
    pts[3] = center - right + up;
    pts[4] = center + dir - up;
    pts[5] = center - dir - up;
    pts[6] = center + right - up;
    pts[7] = center - right - up;

    outMin->x = outMin->y = outMin->z = g_fltMax;
    outMax->x = outMax->y = outMax->z = g_negFltMax;

    int count = 0;
    for (int i = 0; i < 8; ++i) {
        Vec3 proj;
        if (ProjectPoint_0053fc80(&pts[i], &proj)) {
            if (proj.x < outMin->x) outMin->x = proj.x;
            if (proj.y < outMin->y) outMin->y = proj.y;
            if (proj.z < outMin->z) outMin->z = proj.z;
            if (proj.x > outMax->x) outMax->x = proj.x;
            if (proj.y > outMax->y) outMax->y = proj.y;
            if (proj.z > outMax->z) outMax->z = proj.z;
            ++count;
        }
    }
    return count;
}
