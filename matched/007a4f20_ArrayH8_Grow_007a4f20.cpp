// STATUS: MATCH
// DOES: [Core] Makes an array of 8-byte values long enough for a given position; the old entries stay.
// NAME: Array8_Grow_007a4f20
// FUNCTION: 007a4f20
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct H8 {
    unsigned a, b;
    H8();                     // 0x007a3c10
    ~H8();                    // 0x007a3c20
    H8& operator=(const H8&); // 0x007a4960
};

struct ArrayH8 {
    H8* data;
    int capacity;

    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            H8* nd = new (g_allocDesc) H8[n];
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

void ArrayH8::Grow(int i)
{
    if (i >= capacity) Resize(i + 1);
}
