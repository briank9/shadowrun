// STATUS: MATCH
// FUNCTION: 0x009a2200
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the memory of a buffer and clears its sizes.

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long pool, void* ptr);
}
}

extern long g_pool;

struct AkBuffer {
    void* pData;
    int uSize;
    int uAlloc;

    int FreeBuffer();
};

int AkBuffer::FreeBuffer() {
    if (pData) {
        AK::MemoryMgr::Free(g_pool, pData);
        pData = 0;
    }
    uSize = 0;
    uAlloc = 0;
    return 1;
}
