// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Network] Works out the shown rotation at a time: turns from the old to the new one during the blend.
// NAME: QuatTrack_Evaluate
// FILLER: no-code knob: J_() (x ? x : x), for register choice or load order.
#include <intrin.h>
template<class T> __forceinline T& J_(T& x) { return &x ? x : x; }
struct __declspec(align(16)) Quat { float x, y, z, w; Quat() {} __forceinline Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    __forceinline Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    __forceinline void copyTo(Quat& d) const { d.x = x; d.y = y; d.z = z; d.w = w; }
    void setSlerp(const Quat& a, const Quat& b, float t);   // 0x007d1eb0
};
struct Obj {
    char pad0[0xb0]; Quat q0; Quat q1; double m_startTime; char padD8[0x10]; float m_duration;
    void eval(Quat* po, double time);
};
// FUNCTION: 00bc9ab0
void Obj::eval(Quat* po, double time) {
#define out (*po)
    if (time >= m_startTime + m_duration) { J_(out) = q1; return; } // FILLER: see the header
    float t = (float)(time - m_startTime) / m_duration;
    Quat q;
    q.setSlerp(q0, q1, t);
    out = q;
}
