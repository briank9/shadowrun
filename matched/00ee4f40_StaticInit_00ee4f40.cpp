// STATUS: PARTIAL 29.2%
// FUNCTION: 0x00ee4f40
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float v) : x(v), y(v), z(v) {}
};

extern "C" float g_f1b18c;

static inline const Vec3& getDefault() {
    static const Vec3 s(g_f1b18c);
    return s;
}

Vec3 g_1988f50;
Vec3 g_1988f5c;

extern "C" void __cdecl StaticInit_00ee4f40() {
    g_1988f50 = getDefault();
    g_1988f5c = getDefault();
}
