// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Copies an AI map grid.
// NAME: gaia::AIMap::Grid::CopyFrom
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01279c10
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};
struct Rec {
    char pad[0x160];
    Rec();
    ~Rec();
    Rec& operator=(const Rec& o);
};
struct V3 { float x, y, z; V3& operator=(const V3& o) { y = o.y; x = o.x; z = o.z; return *this; } };
struct S {
    int a;
    int b;
    V3 v;
    int i14;
    int i18;
    int i1c;
    Array<unsigned short> u0;
    Array<unsigned short> u1;
    Array<Rec> recs;
};
typedef S& (S::*PF)(const S&); PF G() { return &S::operator=; }

// FUNCTION: 005e1b50 ??4S@@QAEAAU0@ABU0@@Z
void anchor_005e1b50() {}
