// STATUS: MATCH
// DOES: [Core] Sets how many entries a list of 136-byte records may hold and gives back memory that is no longer needed.
// NAME: List136_SetLimit_00559b30
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01279918
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E {
  int v[34];
  E();                       // 0x556b40
  E& operator=(const E& o);  // 0x556b50
};
struct Arr {
    E* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            E* nd = new (g_allocDesc) E[n];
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
struct Vec {
    int count;
    int count2;
    Arr arr;
    void SetCount(int n);
};
// FUNCTION: 00559b30
void Vec::SetCount(int n) {
    if (count > n) count = n;
    if (n < arr.capacity) arr.Resize(n);
    count2 = n;
}

