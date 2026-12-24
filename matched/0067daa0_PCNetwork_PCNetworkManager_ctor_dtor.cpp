// STATUS: MATCH
// DOES: [Network] Destroys the network manager.
// NAME: PCNetwork::PCNetworkManager::~PCNetworkManager
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    void Release() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                StrFree(Rc());
        }
    }
};

struct MemberA { int d[0x38 / 4]; void Destroy(); };   // 0x69d7b0
struct MemberB { int d[0x94 / 4]; void Destroy(); };   // 0x67da40

struct NetManagerBase {
    int pad_4[0x14 / 4];
    virtual ~NetManagerBase();   // 0x4cd8b0
};

namespace PCNetwork {
struct PCNetworkManager : NetManagerBase {
    MemberA a;      // +0x18
    MemberB b;      // +0x50
    RefStr name;    // +0xe4
    virtual ~PCNetworkManager();
};

// FUNCTION: 0067daa0
PCNetworkManager::~PCNetworkManager() {
    name.Release();
    b.Destroy();
    a.Destroy();
}
}
