// STATUS: MATCH (ref_pin_capacity, Gemini helper)
// DOES: [Core] Sets how many entries a list of 144-byte records may hold and gives back memory that is no longer needed.
// NAME: List144_SetLimit_00557e30
// FUNCTION: 00557e30
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern AllocDesc g_desc2;
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E12 { int v[36]; };
struct Vec144 {
    int reserved;
    int count;
    E12* data;
    int capacity;
    void SetCount(int n);
};
void Vec144::SetCount(int n) {
    if (reserved > n) reserved = n;
    if (n < capacity) {
        if (n > 0) {
            E12* nd = new (g_desc2) E12[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        int& cr = capacity; cr = n;
    }
    count = n;
}
