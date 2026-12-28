// STATUS: MATCH
// FUNCTION: 005dfd30
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Gives an array room for a number of 352-byte records; the old contents are lost.
// NAME: Array352_Allocate_005dfd30

struct AllocDesc { int x; };
extern AllocDesc g_alloc;
extern void* g_heap;
void* operator new[](unsigned int sz, AllocDesc& a);
void __stdcall Mem_Free(void* p, void* heap);
inline void operator delete[](void* p) { Mem_Free(p, g_heap); }

struct  Obj {
    unsigned char pad[0x160];
    Obj();
    ~Obj();
};

struct ArrayObj {
    Obj* data;
    int capacity;

    void Alloc(int n);
};

void ArrayObj::Alloc(int n) {
    if (n != capacity) {
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_alloc) Obj[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
}
