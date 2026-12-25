// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitterRibbon::HighCapacityEmitterRibbon
// DOES: [Particles] Creates the settings of an emitter of ribbons, for very many particles, with an empty box.
namespace PixelStorm {
struct Emitter { char pad_4[0x3c]; Emitter(int x); virtual ~Emitter(); };
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
extern const float g_zeroF;
inline const Vec3& DefVec() { static Vec3 v(g_zeroF, g_zeroF, g_zeroF); return v; }
struct Range { Vec3 lo, hi; Range() {} Range(const Vec3& l, const Vec3& h) { hi = h; lo = l; } Range& operator=(const Range& o) { lo = o.lo; hi = o.hi; return *this; } };
struct HighCapacityEmitterRibbon : Emitter { Range r; HighCapacityEmitterRibbon(int x); };
// FUNCTION: 006e1b30
HighCapacityEmitterRibbon::HighCapacityEmitterRibbon(int x) : Emitter(x) { r = Range(DefVec(), DefVec()); }
}
