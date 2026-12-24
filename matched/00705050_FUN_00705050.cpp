// STATUS: MATCH
// DOES: [Core] Copies an array of 72-byte records (two sets of eight values and two more).
// NAME: Array72_CopyFrom_00705050
// FUNCTION: 0x00705050
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Item_00705050 {
    int a[8];
    int b[8];
    int c;
    int d;
    __forceinline Item_00705050& operator=(const Item_00705050& o) {
        for (int j = 0; j < 8; j++) {
            a[j] = o.a[j];
            b[j] = o.b[j];
        }
        c = o.c;
        d = o.d;
        return *this;
    }
};

struct Array_00705050 {
    Item_00705050* data;
    int capacity;
    void CopyFrom(const Array_00705050& o);
};

void Array_00705050::CopyFrom(const Array_00705050& o) {
    int n = o.capacity;
    if (n > 0) {
        const Item_00705050* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) Item_00705050[n];
        }
        for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
