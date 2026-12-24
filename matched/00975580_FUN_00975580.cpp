// STATUS: MATCH
// FUNCTION: 0x00975580
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Lights] Copies a list of light samples into another one.
// NAME: LightSampleList_Assign
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct __declspec(align(16)) Rec80_00975580 {
    int a[32];
    Rec80_00975580();
    ~Rec80_00975580();
    Rec80_00975580& operator=(const Rec80_00975580&);
};

struct Array_00975580 {
    Rec80_00975580* data;
    int capacity;
    void CopyFrom(const Array_00975580& o);
};

void Array_00975580::CopyFrom(const Array_00975580& o) {
    int n = o.capacity;
    if (n > 0) {
        const Rec80_00975580* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) Rec80_00975580[n];
        }
        for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
