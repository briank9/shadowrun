// STATUS: 95.7% frame is 8 bytes short and the id/old-count stack slots are swapped (original keeps id in a 12-byte E12 temp at -0xc; an E12(B*,int,float) ctor gives that frame but perturbs the copy loop, 68.4%)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E12 {
    int a; int b; float c;
    E12();
    E12(int x, int y, float z) : a(x), b(y), c(z) {}
    E12& operator=(const E12& o) { a = o.a; b = o.b; c = o.c; return *this; }
};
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
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};

struct Key { int d; };
struct Table {
    bool IsFlag(Key* k);      // 0x4e9f30
    bool IsTypeTwo(Key* k);   // 0x4e9f90
    bool IsEmpty(Key* k);     // 0x4e9ec0
};
struct A { char pad_0[0x80]; Table t; };
struct B { int f0; int id; char pad_8[0x78]; Key k; };

struct Owner {
    char pad_0[0x60];
    Vec<E12>* list;          // +0x60
    void Add(A* a, B* b, int unused, float w);
};

// FUNCTION: 00870da0
void Owner::Add(A* a, B* b, int unused, float w) {
    int type;
    if (a->t.IsFlag(&b->k)) type = 1;
    else if (a->t.IsTypeTwo(&b->k)) type = 0;
    else { a->t.IsEmpty(&b->k); type = 2; }
    int id = b ? b->id : 0;
    list->PushBack(E12(id, type, w));
}
