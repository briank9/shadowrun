// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009995f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// SYMBOL: ?Release@AkObject@@QAE_NH@Z

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* lpAddend);

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_DefaultPoolId;

struct AkObject {
    char pad[0x4c];
    long m_lRef;

    virtual ~AkObject();
    void Term(int arg);
    bool Release(int arg);
};

bool AkObject::Release(int arg) {
    if (InterlockedDecrement(&m_lRef) <= 0) {
        Term(arg);
        if (this)
            delete this;
        AK::MemoryMgr::Free(g_DefaultPoolId, this);
        return true;
    }
    return false;
}
