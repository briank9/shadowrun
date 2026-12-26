// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates all parts of the sound engine one after the other (index of sounds, states, banks, fades and so on); returns whether it worked.
// NAME: Wwise::SoundEngine_InitSubsystems
// FUNCTION: 0x0098cef0

#include <stddef.h>

extern void* __cdecl AkAlloc(size_t uSize, long lPoolId);

inline void* operator new(size_t uSize, long lPoolId) {
    return AkAlloc(uSize, lPoolId);
}

inline void operator delete(void*, long) {}

extern long g_DefaultPoolId;

struct InitSettings {
    unsigned long u00;
    unsigned long u04;
    unsigned long u08;
    unsigned long u0c;
    unsigned long u10;
    unsigned long u14;
    unsigned long u18;
};

struct MgrA {
    void Init();
};

struct MgrB {
    int Init();
};

struct HashTable {
    int Init(unsigned long a, unsigned long b, unsigned long c, unsigned long d);
};

struct Mgr1 {
    unsigned char pad[0x1a4];
    Mgr1();
    int Init();
};

struct Mgr2 {
    unsigned char pad[0x68];
    Mgr2();
    int Init();
};

struct Mgr3 {
    unsigned char pad[0x110];
    Mgr3();
    int Init();
};

struct Mgr4 {
    unsigned char pad[0x3c];
    Mgr4();
    int Init();
};

struct Mgr5 {
    unsigned char pad[0x28];
    Mgr5();
    int Init();
};

struct Mgr6 {
    unsigned char pad[0xa8];
    Mgr6();
    int Init();
};

struct Mgr7 {
    unsigned char pad[0x24];
    Mgr7();
    int Init(unsigned long uParam);
};

struct Mgr8 {
    unsigned char pad[0x18];
    Mgr8();
    int Init(unsigned long uParam);
};

struct Mgr9 {
    unsigned char pad[0x30];
    Mgr9();
    int Init();
};

extern void __cdecl InitStep1();
extern void __cdecl InitStep2();
extern MgrA* __cdecl GetMgrA();
extern MgrB* __cdecl CreateMgrB();

extern MgrA* g_pMgrA;
extern MgrB* g_pMgrB;
extern HashTable g_HashTable;
extern Mgr1* g_pMgr1;
extern Mgr2* g_pMgr2;
extern Mgr3* g_pMgr3;
extern Mgr4* g_pMgr4;
extern Mgr5* g_pMgr5;
extern Mgr6* g_pMgr6;
extern Mgr7* g_pMgr7;
extern Mgr8* g_pMgr8;
extern Mgr9* g_pMgr9;
extern InitSettings g_InitSettings;

int __cdecl Init_CreateSubsystemChain(InitSettings* pOutSettings) {
    bool bFailed = false;

    InitStep1();
    InitStep2();
    g_pMgrA = GetMgrA();
    g_pMgrA->Init();

    if (g_pMgrB == NULL) {
        g_pMgrB = CreateMgrB();
        if (g_pMgrB == NULL || g_pMgrB->Init() != 1) {
            bFailed = true;
        }
    }

    if (!bFailed) {
        if (g_HashTable.Init(0x14d, 0x14d, 1, 0xff) != 1) {
            bFailed = true;
        }
    }

    if (!bFailed && g_pMgr1 == NULL) {
        g_pMgr1 = new (g_DefaultPoolId) Mgr1();
        if (g_pMgr1 == NULL || g_pMgr1->Init() != 1) {
            bFailed = true;
        }
    }

    if (!bFailed && g_pMgr2 == NULL) {
        g_pMgr2 = new (g_DefaultPoolId) Mgr2();
        if (g_pMgr2 == NULL || g_pMgr2->Init() != 1) {
            bFailed = true;
        }
    }

    if (!bFailed && g_pMgr3 == NULL) {
        g_pMgr3 = new (g_DefaultPoolId) Mgr3();
        if (g_pMgr3 == NULL || g_pMgr3->Init() != 1) {
            bFailed = true;
        }
    }

    if (!bFailed && g_pMgr4 == NULL) {
        g_pMgr4 = new (g_DefaultPoolId) Mgr4();
        if (g_pMgr4 == NULL || g_pMgr4->Init() != 1) {
            bFailed = true;
        }
    }

    if (!bFailed && g_pMgr5 == NULL) {
        g_pMgr5 = new (g_DefaultPoolId) Mgr5();
        if (g_pMgr5 == NULL || g_pMgr5->Init() != 1) {
            bFailed = true;
        }
    }

    if (!bFailed && g_pMgr6 == NULL) {
        g_pMgr6 = new (g_DefaultPoolId) Mgr6();
        if (g_pMgr6 == NULL || g_pMgr6->Init() != 1) {
            bFailed = true;
        }
    }

    if (!bFailed && g_pMgr7 == NULL) {
        g_pMgr7 = new (g_DefaultPoolId) Mgr7();
        if (g_pMgr7 == NULL || g_pMgr7->Init(g_InitSettings.u08) != 1) {
            bFailed = true;
        }
    }

    if (!bFailed && g_pMgr8 == NULL) {
        g_pMgr8 = new (g_DefaultPoolId) Mgr8();
        if (g_pMgr8 == NULL || g_pMgr8->Init(g_InitSettings.u04) != 1) {
            bFailed = true;
        }
    }

    if (!bFailed && g_pMgr9 == NULL) {
        g_pMgr9 = new (g_DefaultPoolId) Mgr9();
        if (g_pMgr9 == NULL || g_pMgr9->Init() != 1) {
            bFailed = true;
        }
    }

    if (pOutSettings != NULL) {
        *pOutSettings = g_InitSettings;
    }

    return bFailed ? 2 : 1;
}
