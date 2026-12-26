// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00990660
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the audio manager with its lock and two empty lists of waiting sound orders.
// NAME: Wwise::AudioMgr_AudioMgr

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);

struct CAkLock {
    int cs[6];
    CAkLock() { InitializeCriticalSection(cs); }
};

struct SubList {
    int pad0[3];
    int a, b, c;
    int pad1;
    int poolId;
    SubList() : a(0), b(0), c(0), poolId(-1) {}
};

struct Obj {
    CAkLock m_lock;
    int f1c, f20, f24, f28, f2c, f30, f34;
    SubList m_list1;
    SubList m_list2;
    int f78, f7c, f80, f84, f88;

    virtual void Vf0();
    Obj();
};

Obj::Obj()
    : f1c(0), f20(0), f24(0), f28(0), f2c(0), f30(0), f34(0)
    , f78(0), f7c(0), f80(0), f84(0), f88(0)
{}
