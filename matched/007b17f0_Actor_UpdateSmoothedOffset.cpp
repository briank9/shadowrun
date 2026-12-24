// STATUS: MATCH
// DOES: [Input] Sets in which direction a character wants to walk; ignored while he is held in a fixed animation.
// NAME: sr::Biped::SetMoveInput
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    explicit Vec3(float v) : x(v), y(v), z(v) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator*(float s) const { Vec3 v; v.x = x*s; v.y = y*s; v.z = z*s; return v; }
    bool NearEqual(const Vec3&, const Vec3&) const;
};
extern const float g_eps;
extern const float g_zero;
inline const Vec3& Tolerance() { static Vec3 v(g_eps); return v; }
inline const Vec3& Zero() { static Vec3 v(g_zero); return v; }
const Vec3& GetDefaultOffset();
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;
struct Actor {
    char pad[0x9ac];
    unsigned flags;
    double lastTime;
    char pad9b8[0xb88 - 0x9b8];
    unsigned char mode;
    char padb89[0xc50 - 0xb89];
    Vec3 prev;
    char padc5c[0xcc0 - 0xc5c];
    Vec3 current;
    int padccc;
    float remaining, duration;
    float GetRemainingFraction();
    bool CheckHandleCode33();
    bool IsBelowThreshold(int);
    void UpdateSmoothedOffset(int, const Vec3&);
    __forceinline Vec3 Dampen(int key, const Vec3& raw) {
        if (IsBelowThreshold(key)) return GetDefaultOffset();
        if (remaining > 0.0f) {
            float t = 1.0f - remaining / duration;
            float value = 0.0f;
            if (t > 0.33f) value = (t - 0.33f) / 0.6699999868869781;
            return raw * powf(value, 2.0f);
        }
        return raw;
    }
};

// FUNCTION: 007b17f0
void Actor::UpdateSmoothedOffset(int key, const Vec3& input)
{
    if (GetRemainingFraction() != 0.0f || CheckHandleCode33()) return;
    struct Offsets { Vec3 raw, result; } offsets = {
        (((unsigned char)~mode & 1) == 0) ? GetDefaultOffset() : input,
        Dampen(key, offsets.raw)
    };
    Vec3& raw = offsets.raw;
    Vec3& result = offsets.result;
    if (!raw.NearEqual(Zero(), Tolerance())) {
        flags |= 1;
        lastTime = g_clock->time;
    }
    prev = current;
    current = result;
}
