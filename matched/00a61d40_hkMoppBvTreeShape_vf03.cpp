// STATUS: 4.1% ProfStream rdtsc wrapper around Mopp query
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls;
struct ProfEntry {
    const char* name;
    volatile unsigned int time;
    int pad8;
};
struct ProfStream {
    int pad0;
    ProfEntry* cur;
    int pad8;
    ProfEntry* end;
    void log(const char* s) {
        ProfEntry* p = cur;
        if (p < end) {
            p->name = s;
            volatile unsigned int t = (unsigned int)__rdtsc();
            p->time = t;
            cur = p + 1;
        }
    }
};
struct Child {
    char pad0[0x8];
    int m_8;
};
struct MoppCode {
    char pad0[0x10];
    char code[1];
};
struct Query {
    MoppCode* mopp;
    int pad4;
    int m_8;
    Child* child;
    char pad10[0x40];
    int m_50;
    int m_54;
    char pad58[0x20];
    void __thiscall run(char* code, void* shape, void* a, Query* self, void* c);
};
struct hkMoppBvTreeShape {
    char pad0[0x14];
    MoppCode* mopp;
    void* shape;
    void __thiscall vf03(void* a, Child* b, void* c);
};
// FUNCTION: 00a61d40
void __thiscall hkMoppBvTreeShape::vf03(void* a, Child* b, void* c) {
    ((ProfStream*)TlsGetValue(g_tls))->log("TtrcMopp");
    Query q;
    q.child = b;
    q.m_8 = b->m_8;
    q.mopp = mopp;
    q.m_50 = 0;
    q.m_54 = 0;
    q.pad4 = 0;
    char* code = q.mopp ? q.mopp->code : 0;
    q.run(code, shape, a, &q, c);
    ((ProfStream*)TlsGetValue(g_tls))->log("end_label");
}
