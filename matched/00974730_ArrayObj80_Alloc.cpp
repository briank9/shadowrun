// STATUS: MATCH
// FUNCTION: 00974730
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Gives an array room for a number of 128-byte records; the old contents are lost.
// NAME: Array128_Allocate_00974730

struct AllocDesc { int x; };
extern AllocDesc g_alloc;
extern void* g_heap;
void* operator new[](unsigned int sz, AllocDesc& a);
void __stdcall Mem_Free(void* p, void* heap);
inline void operator delete[](void* p) { Mem_Free(p, g_heap); }

struct __declspec(align(16)) Obj {
    unsigned char pad[0x80];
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
