// STATUS: MATCH (VecS8 sister 00557b90; pointer joins on &vec and &s keep the data reload first in the copy loop)
// FLAGS: /O2 /Gy
// DOES: [Rendering] Adds a shader parameter whose value lies in a block that is already in the store.
// NAME: Elemental::Snapshot::AddParameterInBlock
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x01279918
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
unsigned short ConstType_ComputeSize(int type, int count); // 0x0057f540

struct Entry {
    unsigned short base;
    unsigned short b;
    unsigned short c;
    unsigned short type;
    __forceinline Entry& operator=(const Entry& o) { c = o.c; base = o.base; type = o.type; b = o.b; return *this; }
};

struct Storage {
    Entry* data;
    int capacity;
    __forceinline void Resize(int n, int used) {
        if (n == capacity) return;
        if (n > 0) {
            Entry* nd = new (g_allocDesc) Entry[n];
            if (data) {
                int c = used < capacity ? used : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct EntryVec {
    int size;                                           // 0x26c
    int limit;                                          // 0x270
    Storage s;                                          // 0x274
    __forceinline void SetSize(int n) {
        if (n > limit) limit = n;
        if (n > s.capacity) J_(&s)->Resize(limit, size);
        size = n;
    }
};

struct Owner559 {
    char pad0[0x28];
    int highWater;                                      // 0x28
    char pad2c[0x234];
    int maxTotal;                                       // 0x260
    char pad264[8];
    EntryVec vec;                                       // 0x26c
    Entry* AddEntry(unsigned short* base, unsigned short offset, unsigned short* outIndex, unsigned short c, int type, unsigned short b);
};

// FUNCTION: 005591c0
Entry* Owner559::AddEntry(unsigned short* base, unsigned short offset, unsigned short* outIndex, unsigned short c, int type, unsigned short b) {
    int index = vec.size;
    if (index == vec.limit) {
        highWater++;
        return 0;
    }
    highWater = highWater < index ? index : highWater;
    int count = ConstType_ComputeSize(type, 1);
    int start = *base + offset;
    if (count + start > maxTotal) return 0;
    *outIndex = (unsigned short)index;
    EntryVec* v = J_(&vec); v->SetSize(index + 1);
    Entry* e = &vec.s.data[index];
    e->base = (unsigned short)start;
    e->b = b;
    e->c = c;
    e->type = (unsigned short)type;
    return e;
}
