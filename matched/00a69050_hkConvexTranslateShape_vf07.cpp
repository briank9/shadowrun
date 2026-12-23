// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkpConvexTranslateShape::castRay
// DOES: [Physics] Tests a ray against a translated convex shape by moving the ray into the child shape's space and asking the child.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

void ExtUse(unsigned*); // never called: only marks the timer stamp as address-taken
struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define TIMER_MARK(label, ticks) do {                                     \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                        \
    if (cmd < (TimerCommand*)stream.end) {                                \
        cmd->name = (label);                                              \
        _ReadWriteBarrier();                                              \
        (ticks) = (unsigned)__rdtsc();                                    \
        _ReadWriteBarrier();                                              \
        cmd->time = (ticks);                                              \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)


typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
};
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };
struct hkpShapeRayCastInput { hkVector4 m_from; hkVector4 m_to; int m_filterInfo; int m_rayShapeCollectionFilter; int m_pad[2]; };
struct hkpShapeRayCastOutput {
    hkVector4 m_normal; hkReal m_hitFraction; int m_extraInfo; int m_pad[2];
    int m_shapeKeys[8];    // 0x20
    int m_shapeKeyIndex;   // 0x40
    __forceinline void changeLevel(int delta) { m_shapeKeyIndex += delta; }
    __forceinline void setKey(int key) { m_shapeKeys[m_shapeKeyIndex] = key; }
};
struct hkpShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual hkBool castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& output) const; // 0x1c
};
struct hkpConvexTranslateShape : hkpShape {
    char m_pad[0x14];
    const hkpShape* m_childShape; // 0x18
    int m_pad1c;
    hkVector4 m_translation;      // 0x20
    const hkpShape* getChildShape() const { return m_childShape; }
    virtual hkBool castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& output) const;
};
// FUNCTION: 00a69050
hkBool hkpConvexTranslateShape::castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& output) const
{
    unsigned stamp; if (0) ExtUse(&stamp);
    TIMER_MARK("TtrcConvTransl", stamp);
    hkpShapeRayCastInput newInput = input;
    newInput.m_from.setSub4(input.m_from, m_translation);
    newInput.m_to.setSub4(input.m_to, m_translation);
    output.changeLevel(1);
    hkBool result = getChildShape()->castRay(newInput, output);
    output.changeLevel(-1);
    if (result) output.setKey(0);
    TIMER_MARK("Et", stamp);
    return result;
}
