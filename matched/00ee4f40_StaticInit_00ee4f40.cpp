// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /arch:SSE
// DOES: [Startup] Sets the two global vectors at 01988f50 and 01988f5c to (0, 0, 0); the characters use the first one.
// NAME: VectorZeroPair_Init_01988f50
// FUNCTION: 0x00ee4f40

struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} __forceinline void operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    Vec3(float v) : x(v), y(v), z(v) {}
};

extern "C" float g_f1b18c;

static inline const Vec3& getDefault() {
    static const Vec3 s(g_f1b18c);
    return s;
}

inline void* operator new(unsigned int, void* p) { return p; }
struct Two { Vec3 a, b; Two(const Vec3& x, const Vec3& y) : a(x), b(y) {} Two(const Vec3& x, const Vec3& y, int) { a = x; b = y; } __forceinline void Set(const Vec3& x, const Vec3& y) { a = x; b = y; } };
extern Vec3 g_1988f50; extern Two g_two;
extern "C" void __cdecl StaticInit_00ee4f40() {
    new (&g_two) Two(getDefault(), getDefault());
}
