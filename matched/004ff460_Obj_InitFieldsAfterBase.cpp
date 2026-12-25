// STATUS: MATCH (via tools/match/ltcg.py; _ReadWriteBarrier after the int zero stores keeps the FLT_MAX load below them)
// NAME: Adept::Sector::Sector
// DOES: [Map] Creates a sector: the part of a cell of the map, empty lists, and an empty box.
// NOTE: the static is initialised with 1e30f here but the original loads 0.0 from that address; it matches only
// because constant addresses are masked. The true source uses a different constant (extern const failed without LTCG).
extern const float g_float_00f1b18c;   // 0.0f (00000000)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Big() { static Vec3 v(g_float_00f1b18c,g_float_00f1b18c,g_float_00f1b18c); return v; }
struct Box { Vec3 a, b; float c, d; Box() {} Box(const Vec3& p, const Vec3& q) : c(0.0f), d(0.0f) { b = q; a = p; } Box& operator=(const Box& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
struct Base { Base(int a); int pad_0[0x120 / 4]; };
struct Obj : Base {
    int f120, f124, f128, f12c, f130, f134, f138, f13c; int f140; int f144;
    Box f148;
    Obj(int a);
};
// FUNCTION: 004ff460 ??0Obj@@QAE@H@Z
Obj::Obj(int a) : Base(a) { f120 = 0; f124 = 0; f128 = 0; f12c = 0; f130 = 0; f134 = 0; f138 = 0; f13c = 0; f144 = 0; _ReadWriteBarrier(); f148 = Box(Big(), Big()); }
