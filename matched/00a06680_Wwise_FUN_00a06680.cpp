// STATUS: MATCH
// FUNCTION: 00a06680
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Runs the room reverb effect: takes over two changed settings, then calls the chosen function, with the processor set to treat extremely small numbers as zero.
// NAME: Wwise::RoomReverb_Execute_00a06680
// COMPILER: 1310

#include <xmmintrin.h>

struct Params {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad4[0x1c];
    float m_f20;
    float m_f24;

    float GetParam0() {
        Lock();
        float f = m_f20;
        Unlock();
        return f;
    }

    float GetParam1() {
        Lock();
        float f = m_f24;
        Unlock();
        return f;
    }
};

struct SubA {
    unsigned char pad0[0x118];
    void SetParam(float v);
};

struct SubB {
    unsigned char pad0[0x2c];
    void SetParam(float v);
};

struct EffectObj {
    void* m_vtable;
    void (EffectObj::*m_pfn)(void*, void*);
    Params* m_pParams;
    SubA m_subA;
    SubB m_subB;
    float m_f150;
    float m_f154;

    void Execute(void* p1, void* p2, void* p3);
};

void EffectObj::Execute(void* p1, void* p2, void* p3) {
    float f0 = m_pParams->GetParam0();
    if (f0 != m_f150) {
        m_subA.SetParam(f0);
        m_f150 = f0;
    }

    float f1 = m_pParams->GetParam1();
    if (f1 != m_f154) {
        m_subB.SetParam(f1);
        m_f154 = f1;
    }

    _mm_setcsr(_mm_getcsr() | 0x8000);
    (this->*m_pfn)(p1, p3);
    _mm_setcsr(_mm_getcsr() & ~0x8000);
}
