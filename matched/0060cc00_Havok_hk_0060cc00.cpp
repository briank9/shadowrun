// STATUS: PARTIAL (12.5%)
// FUNCTION: 0060cc00
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /arch:SSE2
// SIZE: 272

#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIdx_195b8f8;
extern char g_str_TtRayCastFSP[];
extern char g_str_f2f250[];

struct hkTlsBuf {
    int pad0;
    unsigned int* cur; // 0x04
    int pad8;
    unsigned int* end; // 0x0c
};

struct hkRayInput {
    float fromX, fromY, fromZ, fromW; // 0x00..0x0c
    char m_to[0x10];                  // 0x10..0x1f
    unsigned char m_flag;             // 0x20
};

struct __declspec(align(16)) hkRayLocal {
    float fromX, fromY, fromZ, fromW; // 0x00..0x0c
    void* m_p3;                       // 0x10
    void* m_toPtr;                    // 0x14
    int m_flags;                      // 0x18
    void* m_p5;                       // 0x1c
};

struct hkRayTarget {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void rayCast(hkRayLocal* local, void* self, int zero);
};

struct hkRayCaster {
    int pad0;
    hkRayInput* m_input; // 0x04
    char* m_p4_14;       // 0x08
    void* m_p6;          // 0x0c
    void* m_p7;          // 0x10
    char pad14[0x30];
    char* m_p4_10;       // 0x44

    void __thiscall cast(hkRayTarget* target, hkRayInput* input, void* p3, char* p4, void* p5, void* p6, void* p7);
};

void __thiscall hkRayCaster::cast(hkRayTarget* target, hkRayInput* input, void* p3, char* p4, void* p5, void* p6, void* p7) {
    hkTlsBuf* tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
    unsigned int* p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)g_str_TtRayCastFSP;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 3;
    }

    m_input = input;
    m_p4_14 = (p4 != 0) ? (p4 + 0x14) : 0;
    m_p6 = p6;
    m_p7 = p7;
    m_p4_10 = (input->m_flag != 0 && p4 != 0) ? (p4 + 0x10) : 0;

    hkRayLocal local;
    local.fromX = input->fromX;
    local.fromY = input->fromY;
    local.fromZ = input->fromZ;
    local.fromW = input->fromW;
    local.m_toPtr = input->m_to;
    local.m_p5 = p5;
    local.m_p3 = p3;
    local.m_flags = 0x40;

    target->rayCast(&local, this, 0);

    tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
    p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)g_str_f2f250;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 3;
    }
}
