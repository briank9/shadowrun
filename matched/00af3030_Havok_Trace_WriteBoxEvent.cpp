// FUNCTION: 00af3030
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsMonitor; // 0x195b8f8

struct MonitorBuf {
    char pad0[4];
    unsigned int* cur;
    char pad8[4];
    unsigned int* end;
};

struct ContactHdr {
    char pad0[0x21];
    unsigned char count;
};

extern "C" void __cdecl Havok_ProcessContactManifold(void* p);

static const char kStr1[] = "TtBoxBox3";
static const char kStr2[] = "0xf2f250";

char* __cdecl Trace_WriteBoxEvent(int unused, char* dst, ContactHdr* p) {
    MonitorBuf* mb = (MonitorBuf*)TlsGetValue(g_tlsMonitor);
    if (mb->cur < mb->end) {
        mb->cur[0] = (unsigned int)kStr1;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        mb->cur[1] = t;
        mb->cur += 3;
    }
    Havok_ProcessContactManifold(p);
    dst[2] = p->count;
    mb = (MonitorBuf*)TlsGetValue(g_tlsMonitor);
    if (mb->cur < mb->end) {
        mb->cur[0] = (unsigned int)kStr2;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        mb->cur[1] = t;
        mb->cur += 3;
    }
    return (char*)p + 0x40;
}
