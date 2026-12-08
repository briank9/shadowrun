// STATUS: 52.3% both members get the 2nd DefVec() regs in the original (no copy of the 1st result kept); every Range/by-value/ref variant either keeps the 1st in xmm4-6 or CSEs the static loads
namespace PixelStorm {
struct Emitter { char pad_4[0x3c]; Emitter(int x); virtual ~Emitter(); };
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}  };
inline Vec3 DefVec() { static Vec3 v(1.0f, 1.0f, 1.0f); return v; }
struct Range { Vec3 lo, hi; Range(Vec3 l, Vec3 h) : lo(l), hi(h) {} };
struct HighCapacityEmitterRibbon : Emitter { Range r; HighCapacityEmitterRibbon(int x); };
// FUNCTION: 006e1b30
HighCapacityEmitterRibbon::HighCapacityEmitterRibbon(int x) : Emitter(x), r(DefVec(), DefVec()) {  }
}
