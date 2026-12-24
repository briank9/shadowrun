// STATUS: MATCH
// DOES: [Rendering] Makes room for more placed parts in a group and keeps the content.
// NAME: AggregateParts_Grow
// FUNCTION: 0x008d9160
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct __declspec(align(16)) Rec70 {
    int a[28];
    Rec70();
    ~Rec70();
    Rec70& operator=(const Rec70&);
};
struct Array_008d9160 {
    Rec70* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Rec70* nd = new (g_allocDesc) Rec70[n];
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
void Array_008d9160::Grow(int i) { if (i >= capacity) Resize(i + 1); }
