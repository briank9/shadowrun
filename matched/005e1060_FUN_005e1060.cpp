// STATUS: MATCH
// FUNCTION: 0x005e1060
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of AI map nodes.
// NAME: AIMapNodeArray_CopyFrom_005e1060
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct O88_005e1060 {
    int a[88];
    O88_005e1060();
    ~O88_005e1060();
    O88_005e1060& operator=(const O88_005e1060&);
};

struct Array_005e1060 {
    O88_005e1060* data;
    int capacity;
    void CopyFrom(const Array_005e1060& o);
};

void Array_005e1060::CopyFrom(const Array_005e1060& o) {
    int n = o.capacity;
    if (n > 0) {
        const O88_005e1060* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) O88_005e1060[n];
        }
        for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
