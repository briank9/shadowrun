// FUNCTION: 0x00456e70
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of 8-byte values into another one.
// NAME: Array8_Assign_00456e70
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);  // 0x00466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct P2 { int a, b; };

struct Array8 {
    P2* data;
    int count;
    void assign(const Array8& o);
};

void Array8::assign(const Array8& o) {
    int n = o.count;
    if (n > 0) {
        const P2* src = o.data;
        if (n != count) {
            if (data) delete[] data;
            count = n;
            data = new (g_allocDesc) P2[n];
        }
        for (int i = 0; i < count; ++i) {
            data[i] = src[i];
        }
    } else if (data) {
        delete[] data;
        count = 0;
        data = 0;
    }
}
