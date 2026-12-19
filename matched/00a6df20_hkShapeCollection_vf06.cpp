// FUNCTION: 0x00a6df20
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsTimer;

struct TimerEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct TimerBuf { void* p0; TimerEntry* cur; void* p2; TimerEntry* end; };

class hkShapeCollection {
public:
    void getAabb(const void* t, float tol, void* out);
};

void hkShapeCollection::getAabb(const void* t, float tol, void* out) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    TimerEntry* e = tb->cur;
    if (e < tb->end) {
        e->name = "TthkShapeCollection::getAabb";
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        e->tsc = ts;
        tb->cur = e + 1;
    }
    (void)t; (void)tol; (void)out;
}
