// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Shuts the sound engine down: stops its thread, then destroys all its parts.
// NAME: Wwise::SoundEngine_Term
// FUNCTION: 0x0098d360

#include <stddef.h>

namespace AK {
namespace MemoryMgr {
    long Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_DefaultPoolId;

struct BaseMgr {
    virtual ~BaseMgr();
    void operator delete(void*) {}
};

struct Mgr0 : BaseMgr {
    void Stop();
    void Term();
};
struct Mgr1 : BaseMgr { void Term(); };
struct Mgr2 : BaseMgr { void Term(); };
struct Mgr3 : BaseMgr { void Term(); };
struct Mgr4 : BaseMgr { void Term(); };
struct Mgr5 : BaseMgr { void Term(); };
struct Mgr6 : BaseMgr { void Term(); };
struct Mgr7 : BaseMgr { void Term(); };
struct Mgr8 : BaseMgr { void Term(); };
struct Mgr9 : BaseMgr { void Term(); };

struct StaticObj1 { void Term(); };
struct MgrA { void Term(); };
struct MgrB { void Term(); };
struct StaticObj2 { void Term(); };

extern Mgr0* g_pMgr0;
extern Mgr1* g_pMgr1;
extern Mgr2* g_pMgr2;
extern Mgr3* g_pMgr3;
extern Mgr4* g_pMgr4;
extern Mgr5* g_pMgr5;
extern Mgr6* g_pMgr6;
extern Mgr7* g_pMgr7;
extern Mgr8* g_pMgr8;
extern Mgr9* g_pMgr9;
extern StaticObj1 g_Static1;
extern MgrA* g_pMgrA;
extern MgrB* g_pMgrB;
extern StaticObj2 g_Static2;
extern bool g_bInitialized;

extern void __cdecl GlobalTerm1();
extern void __cdecl GlobalTermA();
extern void __cdecl GlobalTermB();
extern void __cdecl GlobalTermC();
extern void __cdecl GlobalTermD();

#define AK_TERM_DELETE(ptr) \
    if (ptr) { \
        ptr->Term(); \
        delete ptr; \
        AK::MemoryMgr::Free(g_DefaultPoolId, ptr); \
        ptr = NULL; \
    }

namespace AK {
namespace SoundEngine {

void Term() {
    if (g_pMgr0) {
        g_pMgr0->Stop();
    }

    GlobalTerm1();

    AK_TERM_DELETE(g_pMgr0);
    AK_TERM_DELETE(g_pMgr1);
    AK_TERM_DELETE(g_pMgr2);
    AK_TERM_DELETE(g_pMgr3);
    AK_TERM_DELETE(g_pMgr4);
    AK_TERM_DELETE(g_pMgr5);
    AK_TERM_DELETE(g_pMgr6);
    AK_TERM_DELETE(g_pMgr7);
    AK_TERM_DELETE(g_pMgr8);
    AK_TERM_DELETE(g_pMgr9);

    g_Static1.Term();

    if (g_pMgrA) {
        g_pMgrA->Term();
        GlobalTermA();
        g_pMgrA = NULL;
    }

    if (g_pMgrB) {
        g_pMgrB->Term();
    }
    GlobalTermB();
    g_pMgrB = NULL;

    GlobalTermC();
    g_Static2.Term();
    GlobalTermD();

    g_bInitialized = false;
}

}
}
