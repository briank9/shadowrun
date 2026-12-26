// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00993770
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an entry with a number and a copy of a text.
// NAME: Wwise::IdString_Create

extern "C" {
    unsigned int __cdecl strlen(const char*);
    char* __cdecl strcpy(char*, const char*);
}
#pragma intrinsic(strlen, strcpy)

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct Packet {
    int pad0;
    int val;
    char str[1];
};

struct Pool {
    long m_poolId;

    Packet* CopyString(int val, const char* str);
};

static __forceinline void* AkAlloc(long poolId, unsigned long sz) {
    return AK::MemoryMgr::Malloc(poolId, sz);
}

Packet* Pool::CopyString(int val, const char* str) {
    Packet* p = (Packet*)AkAlloc(m_poolId, strlen(str) + 9);
    if (!p)
        return 0;
    p->val = val;
    strcpy(p->str, str);
    return p;
}
