// STATUS: MATCH (100.0%)
// DOES: [Core] Sets how many entries a list of 16-byte records may hold and gives back memory that is no longer needed.
// NAME: List16_SetLimit_005579b0
// FUNCTION: 0x005579b0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc; // 0x01279918
extern void* g_heap;          // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);  // 0x00466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    void Resize(int n) {
        if (count > n) count = n;
        if (n < arr.capacity) arr.ResizeKeep(n, n);
        reserved = n;
    }
};

struct Elem16 { double a, b; };
template struct Vec<Elem16>;
void anchor(Vec<Elem16>* v, int n) { v->Resize(n); }
