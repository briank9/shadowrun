// STATUS: MATCH
// DOES: [Data] Reads the two lists of remembered entries (a number and a text each) of a player profile.
// NAME: PlayerProfile_ReadRecentLists
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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

struct Slot { int a[2]; };
struct E { unsigned __int64 id; Slot slot; E(); ~E(); E& operator=(const E&); };

struct Bitstream {
    void ReadBit(unsigned char* p);       // 0x65d500
    void ReadU64(unsigned __int64* p);    // 0x65d3a0
    void ReadSlot(Slot* p);               // 0x67bf10
};

// FUNCTION: 00740de0
static __declspec(noinline) void ReadArray(Bitstream* s, Array<E>& a) {
    unsigned char n;
    s->ReadBit(&n);
    a.Resize(n);
    for (int i = 0; i < n; i++) {
        s->ReadU64(&a.data[i].id);
        s->ReadSlot(&a.data[i].slot);
    }
}

struct Holder { Array<E> x; Array<E> y; };
void ReadHolder(Bitstream* s, Holder& h) {
    ReadArray(s, h.x);
    ReadArray(s, h.y);
}
