// FUNCTION: 00557c80
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem8 { int a[2]; };
struct Elem8Vec {
    int count;
    int size;
    Elem8* data;
    int capacity;
    void Resize(int n);
};

void Elem8Vec::Resize(int n) {
    if (count > n) count = n;
    if (n < capacity) {
        if (n > 0) {
            Elem8* nd = new (g_allocDesc) Elem8[n];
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
    size = n;
}
