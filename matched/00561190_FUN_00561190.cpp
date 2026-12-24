// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Fills an array of 8-byte records from a block of memory.
// NAME: Array8_AssignBlock_00561190
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E8 {
    int a;
    float b;
    E8() : a(0), b(0) {}
    E8& operator=(const E8& o) { a = o.a; b = o.b; return *this; }
};
struct Arr8 {
    E8* data;
    int capacity;
    void Assign(const E8* src, int n);
};

// FUNCTION: 00561190
void Arr8::Assign(const E8* src, int n) {
    if (n == capacity) goto copy;
    if (n > 0) {
        if (data) Mem_FreeOrRelease(data, g_heap);
        capacity = n;
        data = new (g_allocDesc) E8[n];
    } else {
        Mem_FreeOrRelease(data, g_heap);
        data = 0;
    }
copy:
    for (int i = 0; i < capacity; i++) data[i] = src[i];
}
