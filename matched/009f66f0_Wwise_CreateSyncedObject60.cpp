// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a copy of the parameters of the equalizer in new memory; returns zero when there is none.
// NAME: Wwise::EQParams_Clone

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);
inline void* operator new(unsigned int, void* p) { return p; }

struct IAlloc {
    virtual void* Malloc(unsigned int size) = 0;
};

struct State16 {
    unsigned int d[16];
};

struct SyncBase {
    unsigned char cs[0x18];
    virtual void v0() = 0;
    __forceinline SyncBase() {
        InitializeCriticalSection(cs);
    }
};

struct SyncedObj : SyncBase {
    State16 state;
    unsigned char b5c;
    unsigned char b5d;
    unsigned char b5e;
    unsigned char pad;

    virtual void v0() {}
    __forceinline SyncedObj(const State16& s) {
        state = s;
        b5c = 1;
        b5d = 1;
        b5e = 1;
    }

    SyncedObj* CreateSyncedObject60(IAlloc* pAlloc);
};

// FUNCTION: 009f66f0 ?CreateSyncedObject60@SyncedObj@@QAEPAU1@PAUIAlloc@@@Z
SyncedObj* SyncedObj::CreateSyncedObject60(IAlloc* pAlloc) {
    void* p = pAlloc->Malloc(sizeof(SyncedObj));
    if (p) {
        return new (p) SyncedObj(state);
    }
    return 0;
}
