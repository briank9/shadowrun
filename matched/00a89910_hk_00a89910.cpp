// FUNCTION: 0x00a89910
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot; // 0x195b8f8

struct hkTimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};
struct hkTimerBuf {
    int pad;
    hkTimerEntry* cur;
    int pad8;
    hkTimerEntry* end;
};
static const char* s_end = "";

struct hkShapeContainer {
    virtual void v0(); virtual void v1();
    virtual unsigned int getFirstKey() const; // +0x08
    virtual unsigned int getNextKey(unsigned int oldKey) const; // +0x0c
    virtual void v4();
    virtual const void* getChildShape(unsigned int key, void* buf) const; // +0x14
};

struct hkShape {
    char m_pad[0xc];
    int m_type; // +0x0c
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual hkShapeContainer* getContainer(); // +0x10
};

struct hkCdBody {
    hkShape* m_shape;   // +0x00
    unsigned int m_key; // +0x04
    const void* m_motion; // +0x08
    hkCdBody* m_parent; // +0x0c
};

struct hkBool {
    char m_bool;
};

struct hkShapeKeyFilter {
    virtual hkBool test(void* mgr, const hkCdBody& bodyB, const hkCdBody& bodyA, hkShapeContainer* c, unsigned int key);
};

struct hkDisp {
    unsigned char m_matrix[32 * 32]; // offset 0x194
    typedef void (__thiscall *FnProcess)(void* agent, hkCdBody* a, hkCdBody* b, void* mgr, void* out);
    FnProcess getFn(int tA, int tB);
};

struct hkMgr {
    hkDisp* m_disp; // +0x00
    int m_pad4;
    hkShapeKeyFilter* m_filter; // +0x08
};

void __cdecl hk_00a89910(hkCdBody* bodyA, hkCdBody* bodyB, hkMgr* mgr, void* out) {
    hkTimerBuf* tb = (hkTimerBuf*)TlsGetValue(g_tlsSlot);
    if (tb->cur < tb->end) {
        tb->cur->name = "TtShapeCollection";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        tb->cur->time = t;
        tb->cur++;
    }
    hkShapeContainer* container = bodyA->m_shape->getContainer();
    hkCdBody childBody;
    childBody.m_motion = bodyA->m_motion;
    childBody.m_parent = bodyA;
    int typeB = bodyB->m_shape->m_type;
    char buf[0x200];
    for (unsigned int key = container->getFirstKey(); key != (unsigned int)-1; key = container->getNextKey(key)) {
        hkBool ok = mgr->m_filter->test(mgr, *bodyB, *bodyA, container, key);
        if (ok.m_bool != 0) {
            const hkShape* cs = (const hkShape*)container->getChildShape(key, buf);
            childBody.m_shape = (hkShape*)cs;
            childBody.m_key = key;
            int idx = mgr->m_disp->m_matrix[cs->m_type * 32 + typeB];
            void* fn = ((void**)mgr->m_disp)[idx * 5 + 0x7b];
            ((void (__thiscall *)(void*, hkCdBody*, hkCdBody*, hkMgr*, void*))fn)(&childBody, bodyB, &childBody, mgr, out);
        }
    }
    tb = (hkTimerBuf*)TlsGetValue(g_tlsSlot);
    if (tb->cur < tb->end) {
        tb->cur->name = s_end;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        tb->cur->time = t;
        tb->cur++;
    }
}
