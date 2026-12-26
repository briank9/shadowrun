// STATUS: MATCH
// DOES: [Physics] Last stage of an island for several threads: puts new islands from a split into the world, updates the sums and frees the working block.
// NAME: hkIntegrateJob_popFinish
#include <windows.h>
extern DWORD DAT_0195b754;
void Buffer_GrowDoubleCopy(void* arr, int elemSize);

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(DAT_0195b754); }
};

template<class T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
    hkThreadMemory& m = hkThreadMemory::getInstance();
    m.deallocateChunk(p, n * sizeof(T), cls);
}

template<class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) Buffer_GrowDoubleCopy(this, sizeof(T));
        m_data[m_size++] = e;
    }
    __forceinline void clearAndDeallocate() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
        }
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = (m_capacityAndFlags & 0xc0000000) | 0x80000000;
    }
};

struct Node { char pad0[0x20]; short index; };
struct Owner { char pad0[0x28]; hkArray<Node*> nodes; };
struct Block {
    char pad0[0xc]; int total; char pad10[0x44 - 0x10];
    void* mem; char pad48[2]; unsigned short memCount; char pad4c[4];
    hkArray<Node*> nodes;
};
struct Holder { char pad0[0x18]; Owner* owner; };
struct Res { char pad0[4]; Holder* holder; Block* block; char padc[4]; short flag; };
struct Table { void** entries; short count; };

struct Chain {
    short pad0; unsigned short cur; char pad4[4]; Block* block; char padc[4]; unsigned short remaining;
    int Reserve(Table* t, Res* r);
};

// FUNCTION: 00ae0e50
int Chain::Reserve(Table* t, Res* r)
{
    r->holder = (Holder*)t->entries[cur];
    Block* b = block;
    int n;
    if (b == 0 || (n = b->nodes.m_size) == 0) {
        if (remaining > 1) {
            remaining--;
            cur++;
            r->flag = 1;
            return 1;
        }
        return 0;
    }
    b->total += n;
    cur = t->count;
    remaining = (unsigned short)n;
    hkArray<Node*>& dst = r->holder->owner->nodes;
    for (int i = 0; i < n; i++) {
        Node* node = b->nodes.m_data[i];
        node->index = (short)dst.m_size;
        dst.pushBack(node);
    }
    b->nodes.clearAndDeallocate();
    int cnt = b->memCount;
    int* mem = (int*)r->block->mem;
    hkDeallocateChunk<int>(mem, cnt, 1);
    b->mem = 0;
    return 1;
}
