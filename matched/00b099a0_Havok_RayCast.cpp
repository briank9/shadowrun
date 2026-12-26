// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Casts a ray against a convex shape and keeps the hit when it is a proper one, with time measurement.
// NAME: hkGskRayCaster_castRay
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() { _ReadWriteBarrier(); volatile unsigned lo = (unsigned)__rdtsc(); time = lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

typedef float hkReal;
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
};
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct hkRotation {
  hkVector4 c0, c1, c2;
  __forceinline void setIdentity() {
    c0.y = 0; c0.z = 0; c0.w = 0;
    c1.x = 0; c1.z = 0; c1.w = 0;
    c2.x = 0; c2.y = 0; c2.w = 0;
    c0.x = 1; c1.y = 1; c2.z = 1;
  }
};
struct __declspec(align(16)) hkpShapeRayCastOutput {
  hkVector4 m_normal;
  hkReal m_hitFraction;      // +0x10
  int m_extraInfo;           // +0x14
  int pad18[2];
  int m_shapeKeys[8];        // +0x20
  int m_shapeKeyIndex;       // +0x40
  hkpShapeRayCastOutput& operator=(const hkpShapeRayCastOutput& o);   // 0x60d2e0
};
struct RayInput;
struct Shape;

struct GskRayCaster {
  hkBool castRayImpl(const Shape* a, int z, const hkRotation& r, const RayInput& in, hkpShapeRayCastOutput& out);  // 0xb07ea0
  hkBool castRay(const Shape* a, const RayInput& in, hkpShapeRayCastOutput& out);
};

// FUNCTION: 00b099a0
hkBool GskRayCaster::castRay(const Shape* a, const RayInput& in, hkpShapeRayCastOutput& out)
{
    TimerBegin("TtGJK Ray Cast");
    hkRotation rot;
    rot.setIdentity();
    hkpShapeRayCastOutput local = out;
    hkBool hit = castRayImpl(a, 0, rot, in, local);
    TimerBegin("Et");
    if (hit.m_bool && local.m_hitFraction != 0.0f) {
        out = local;
        return true;
    }
    return false;
}
