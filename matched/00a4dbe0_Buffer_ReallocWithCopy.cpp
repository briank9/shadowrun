// STATUS: MATCH
// DOES: [Containers] Gives an array room for the given number of entries: gets new memory, copies the entries and frees the old memory.
// NAME: hkArrayUtil::_reserve
#include <string.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_threadMemoryTls;   // 0x195b754

struct ThreadMemory {
    void* Alloc(int size, int cls);
    void Free(void* p, int size, int cls);
    static inline ThreadMemory& getInstance() { return *(ThreadMemory*)TlsGetValue(g_threadMemoryTls); }
};

struct ArrayBase {
    void* data;
    int size;
    int capAndFlags;
};

// FUNCTION: 00a4dbe0
void Buffer_ReallocWithCopy(ArrayBase* a, int newCap, int elemSize) {
    void* p = ThreadMemory::getInstance().Alloc(newCap * elemSize, 0x15);
    memcpy(p, a->data, a->size * elemSize);
    if ((a->capAndFlags & 0x80000000) == 0) {
        int cap = a->capAndFlags & 0x3fffffff;
        ThreadMemory::getInstance().Free(a->data, cap * elemSize, 0x15);
    }
    a->data = p;
    a->capAndFlags = ((a->capAndFlags & 0x40000000) | newCap);
}
