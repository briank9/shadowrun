// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Copies one dynamic array of 16-byte entries (a float and an 8-byte value) into another, reallocating when the size differs.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Id { unsigned lo, hi; }; struct E16 { float value; int pad; Id id; E16(); E16& operator=(const E16& o) { value = o.value; id = o.id; return *this; } };
struct Array {
    E16* data;
    int capacity;
    Array& operator=(const Array& o);
};
// FUNCTION: 007ed420
Array& Array::operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const E16* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) E16[n];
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
