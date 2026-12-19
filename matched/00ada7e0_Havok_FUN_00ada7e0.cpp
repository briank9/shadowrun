// FUNCTION: 0x00ada7e0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_monSlot; // 0x195b8f8
extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)

struct MonitorStream {
    char m_pad[4];
    char* m_cur;
    char* m_pad8;
    char* m_end;
};

struct ObjA {
    int m_pad[4];
    int m_f10;
    int m_f14;
};

struct Holder {
    char* m_base;
};

void __cdecl hkHelper1(char* p, int a, int b);                        // 0xbf5220
void __cdecl hkHelper2(int a, ObjA* b, ObjA* c, int d, void* e);      // 0xbd9cb0

void __cdecl Havok_FUN_00ada7e0(Holder* h, void* ctx, ObjA* obj, void* extra) {
    MonitorStream* ms = (MonitorStream*)TlsGetValue(g_monSlot);
    if (ms->m_cur < ms->m_end) {
        *(const char**)ms->m_cur = "Tt";
        *(const char**)(ms->m_cur + 0xc) = "St";
        *(unsigned int*)(ms->m_cur + 4) = (unsigned int)__rdtsc();
        ms->m_cur += 0x10;
    }
    hkHelper1(h->m_base + 0x1a0, obj->m_f10, obj->m_f14);
    MonitorStream* ms2 = (MonitorStream*)TlsGetValue(g_monSlot);
    if (ms2->m_cur < ms2->m_end) {
        *(const char**)ms2->m_cur = "Et";
        *(unsigned int*)(ms2->m_cur + 4) = (unsigned int)__rdtsc();
        ms2->m_cur += 0xc;
    }
    hkHelper2(0, obj, obj, 0, extra);
}
