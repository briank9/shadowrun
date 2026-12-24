// STATUS: MATCH
// DOES: [Core] Copies a list of 68-byte records.
// NAME: Array68_CopyFrom_00697cf0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Block40 { int v[16]; };
struct IntW { int v; IntW& operator=(const IntW& o) { v = o.v; return *this; } };
struct Rec44 {
    IntW a;
    Block40 b;
    Rec44();                                          // 0x0068fae0
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    void Assign2(const T* src, int n) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = src[i]; }
};

// FUNCTION: 00697cf0 ?Assign2@?$Array@URec44@@@@QAEXPBURec44@@H@Z
void Use(Array<Rec44>& a, const Rec44* s, int n) { a.Assign2(s, n); }
