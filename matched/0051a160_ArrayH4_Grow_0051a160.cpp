// STATUS: MATCH
// DOES: [Core] Makes an array of object references long enough for a given position; the old entries stay.
// NAME: HandleArray_Grow_0051a160
// FUNCTION: 0051a160
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct H4 {
    unsigned h;
    H4();                     // 0x00511750
    ~H4();                    // 0x004d2f30
    H4& operator=(const H4&); // 0x0049b540
};

struct ArrayH4 {
    H4* data;
    int capacity;

    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            H4* nd = new (g_allocDesc) H4[n];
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
        capacity = n;
    }

    void Grow(int i);
};

void ArrayH4::Grow(int i)
{
    if (i >= capacity) Resize(i + 1);
}
