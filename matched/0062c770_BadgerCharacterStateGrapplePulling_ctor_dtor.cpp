// STATUS: 20.6% 596B vs 612B EH frame and reg alloc diff
// FUNCTION: 0062c770
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <new>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b754;

struct C770_Mem {
    void* __thiscall alloc(int size, int tag);
};

static inline void* hkAlloc(int size) {
    C770_Mem* m = (C770_Mem*)TlsGetValue(DAT_0195b754);
    void* p = m->alloc(size, 0x32);
    *(short*)((char*)p + 4) = (short)size;
    return p;
}

struct hkRefObj {
    unsigned short m_memSizeAndFlags;
    short m_refCount;
    virtual ~hkRefObj() {}
};

struct hkStateMgr : hkRefObj {
    char pad[0x2c];
    hkStateMgr();
    void __thiscall registerState(hkRefObj* s, int id);
};

struct hkStateOnGround : hkRefObj {
    char pad[0x0c];
    float m_14;
    unsigned char m_18;
    unsigned char m_19;
    hkStateOnGround();
};

struct hkStateInAir : hkRefObj {
    char pad[0x08];
    float m_10;
    hkStateInAir();
};

struct hkStateJumping : hkRefObj {
    char pad[0x08];
    hkStateJumping();
};

struct hkStateClimbing : hkRefObj {
    char pad[0x0c];
    hkStateClimbing() { m_refCount = 1; }
};

struct hkStateGrapplePulling : hkRefObj {
    hkStateGrapplePulling() { m_refCount = 1; }
};

struct hkStateGrappleAttached : hkRefObj {
    hkStateGrappleAttached() { m_refCount = 1; }
};

struct hkCharCtx : hkRefObj {
    char pad[0x08];
    hkCharCtx(hkStateMgr* mgr, int initState);
};

struct C770_Self {
    char pad00[0x4c];
    hkCharCtx* m_ctx;
    hkStateOnGround* m_onGround;
    hkStateInAir* m_inAir;
    hkStateJumping* m_jumping;
    hkStateClimbing* m_climbing;
    hkStateGrapplePulling* m_pulling;
    hkStateGrappleAttached* m_attached;

    void __thiscall init();
};

void __thiscall C770_Self::init() {
    hkStateMgr* mgr = new (hkAlloc(0x34)) hkStateMgr();

    hkStateOnGround* s0 = new (hkAlloc(0x1c)) hkStateOnGround();
    s0->m_14 = 8.0f;
    s0->m_18 = 0;
    s0->m_19 = 0;
    m_onGround = s0;
    mgr->registerState(s0, 0);

    hkStateInAir* s2 = new (hkAlloc(0x14)) hkStateInAir();
    s2->m_10 = 8.0f;
    m_inAir = s2;
    mgr->registerState(s2, 2);

    hkStateJumping* s1 = new (hkAlloc(0x10)) hkStateJumping();
    m_jumping = s1;
    mgr->registerState(s1, 1);

    hkStateClimbing* s3 = new (hkAlloc(0x14)) hkStateClimbing();
    m_climbing = s3;
    mgr->registerState(s3, 3);

    hkStateGrapplePulling* s5 = new (hkAlloc(0x08)) hkStateGrapplePulling();
    m_pulling = s5;
    mgr->registerState(s5, 5);

    hkStateGrappleAttached* s6 = new (hkAlloc(0x08)) hkStateGrappleAttached();
    m_attached = s6;
    mgr->registerState(s6, 6);

    m_ctx = new (hkAlloc(0x10)) hkCharCtx(mgr, 0);

    if (mgr->m_memSizeAndFlags != 0) {
        if (--mgr->m_refCount == 0) {
            delete mgr;
        }
    }
}
