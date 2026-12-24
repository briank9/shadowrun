// STATUS: MATCH
// DOES: [Core] Copies an array of 72-byte records (two sets of eight values and two more), unless it is the same array.
// NAME: Array72_Assign_00707eb0
// FUNCTION: 0x00707eb0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Item_00707eb0 {
    int a[8];
    int b[8];
    int c;
    int d;
    __forceinline Item_00707eb0& operator=(const Item_00707eb0& o) {
        for (int j = 0; j < 8; j++) {
            a[j] = o.a[j];
            b[j] = o.b[j];
        }
        c = o.c;
        d = o.d;
        return *this;
    }
};

struct Array_00707eb0 {
    Item_00707eb0* data;
    int capacity;
    Array_00707eb0& operator=(const Array_00707eb0& o);
};

Array_00707eb0& Array_00707eb0::operator=(const Array_00707eb0& o) {
    if (this != &o) {
        int n = o.capacity;
        if (n > 0) {
            const Item_00707eb0* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) Item_00707eb0[n];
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
