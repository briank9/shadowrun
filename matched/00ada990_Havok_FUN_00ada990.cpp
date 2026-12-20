// STATUS: 41.6% 184/185B; _ReadWriteBarrier places rdtsc after name stores, extra push ebx
// FUNCTION: 00ada990
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}

extern unsigned long g_hkMonitorTlsIndex;
extern const char g_str_fe9a14[];
extern const char g_str_fe9f54[];
extern const char g_str_fc9640[];

struct HkMonitorStream {
    int pad0;
    char* m_end;
    int pad8;
    char* m_capacity;
};

struct HkStreamEntry16 {
    const char* name;
    unsigned int time;
    int pad8;
    const char* name2;
};

struct HkStreamEntry12 {
    const char* name;
    unsigned int time;
    int pad8;
};

struct HkWorldHolder {
    char* m_world;
    void __thiscall FinishCall_bd9cb0(int a0, void* p1a, void* p1b, int a3, int p2);
};

struct HkWorkItem {
    char pad0[0x10];
    int f10;
    int f14;
    int f18;
    unsigned char f1c;
};

extern "C" void __cdecl HkCast_bf5330(char* worldOff, int f18, int f10, int f14, unsigned char* outFlag);

static __forceinline unsigned int readTsc() {
    volatile unsigned int t = (unsigned int)__rdtsc();
    return t;
}

// FUNCTION: 00ada990
void __cdecl Havok_FUN_00ada990(HkWorldHolder* holder, HkWorkItem* item, int arg2) {
    HkMonitorStream* ms = (HkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex);
    if (ms->m_end < ms->m_capacity) {
        HkStreamEntry16* e = (HkStreamEntry16*)ms->m_end;
        e->name = g_str_fe9a14;
        e->name2 = g_str_fe9f54;
        _ReadWriteBarrier();
        e->time = readTsc();
        ms->m_end = (char*)(e + 1);
    }
    unsigned char outFlag = 0;
    HkCast_bf5330(holder->m_world + 0x1a0, item->f18, item->f10, item->f14, &outFlag);
    item->f1c = outFlag;

    HkMonitorStream* ms2 = (HkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex);
    if (ms2->m_end < ms2->m_capacity) {
        HkStreamEntry12* e = (HkStreamEntry12*)ms2->m_end;
        e->name = g_str_fc9640;
        _ReadWriteBarrier();
        e->time = readTsc();
        ms2->m_end = (char*)(e + 1);
    }
    holder->FinishCall_bd9cb0(0, item, item, 0, arg2);
}
