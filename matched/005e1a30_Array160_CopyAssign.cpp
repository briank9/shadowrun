// STATUS: MATCH
// DOES: [Core] Copies a whole array of 352-byte records from another array; the old contents are lost.
// NAME: Array352_CopyFrom_005e1a30
// FUNCTION: 005e1a30
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x01279c10
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem160 {
    char pad[0x160];
    Elem160();                              // 0x005ec0c0
    ~Elem160();                             // 0x00596a30
    Elem160& operator=(const Elem160& o);   // 0x005ec190
};

struct Array160 {
    Elem160* data;
    int capacity;

    Array160& operator=(const Array160& o);
};

Array160& Array160::operator=(const Array160& o)
{
    if (this == &o) return *this;
    int n = o.capacity;
    if (n > 0) {
        const Elem160* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) Elem160[n];
        }
        for (int i = 0; i < capacity; i++) {
            data[i] = src[i];
        }
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
        return *this;
    }
    return *this;
}
