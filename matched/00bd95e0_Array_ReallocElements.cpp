// STATUS: MATCH
// DOES: [Containers] Moves the contents of a Havok array to new memory with twice the room and frees the old one unless it belongs to somebody else.
// NAME: hkArrayUtil_ReserveMore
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
    unsigned short size;
    unsigned short capAndFlags;
};

// FUNCTION: 00bd95e0
void Array_ReallocElements(ArrayBase* a, int elemSize) {
    int newCap = a->size ? a->size * 2 : 1;
    void* p = ThreadMemory::getInstance().Alloc(newCap * elemSize, 0x15);
    memcpy(p, a->data, a->size * elemSize);
    if ((a->capAndFlags & 0x8000) == 0) {
        int cap = a->capAndFlags & 0x3fff;
        ThreadMemory::getInstance().Free(a->data, cap * elemSize, 0x15);
    }
    a->data = p;
    a->capAndFlags = (unsigned short)((a->capAndFlags & 0x4000) | newCap);
}
