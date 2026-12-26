// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out how deep and in which direction two convex shapes overlap, with time measurement; falls back to a simpler way when that fails.
// NAME: hkPenetration_calcPenetration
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
__forceinline void TimerMark(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

struct Transform {
    float m[16];
    Transform& operator=(const Transform& o);
};
struct Vec4 {
    float x, y, z, w;
    __forceinline void setAll(float v) { x = v; y = v; z = v; w = v; }
};

struct PenInput {
    Transform transform;
    Vec4 radius;
    float radiusSq;
    void* a;
    void* b;
    int zero;
    void* c;
    void* d;
    void* e;
    int* out;
    int Test(void* f);
};

void TestFinal(void* a, void* b, const Transform& t, void* c, void* d, void* f);

// FUNCTION: 00b38dc0
int Penetration_TestAndProfile(void* a, void* b, const Transform& t, float r, void* c, void* d, void* e, int* out, void* f)
{
    TimerMark("TtPenetration");
    __declspec(align(16)) PenInput in;
    in.transform = t;
    in.radius.setAll(r);
    in.radiusSq = r * r;
    in.a = a;
    in.b = b;
    in.zero = 0;
    in.c = c;
    in.d = d;
    in.e = e;
    in.out = out;
    int res = in.Test(f);
    if (res == 3) {
        TestFinal(a, b, t, c, d, f);
        *out = 1;
        res = 1;
    }
    TimerMark("Et");
    return res;
}
