// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a9b10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one user less for the list of open containers and frees it when nobody uses it any more.
// NAME: Wwise::ContinuationList_Release

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* lpAddend);

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long pool, void* ptr);
}
}

extern long g_pool;

struct RefObj {
    virtual void v0(int flag);
    int pad[3];
    long refCount; // +0x10

    void FreeList();
    void Release();
};

void RefObj::Release() {
    if (InterlockedDecrement(&refCount) == 0) {
        FreeList();
        RefObj* p = this;
        if (p) {
            p->v0(1);
        }
        AK::MemoryMgr::Free(g_pool, this);
    }
}
