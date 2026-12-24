// STATUS: MATCH
// DOES: [Lights] Makes a list of light map places long enough for a given number and marks the new places as unset (-1).
// NAME: LightmapPlacements_Grow
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct V4 {
    float x, y, z, w;
    V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
};

// FUNCTION: 007a3cc0
void __stdcall Vec_ResizeFillNeg1(Array<V4>* a, int i)
{
    int old = a->capacity;
    if (i >= old) {
        int n = i + 1;
        a->ResizeKeep(n, n);
        for (int j = old; j < n; j++) {
            a->data[j].x = -1.0f;
            a->data[j].y = -1.0f;
            a->data[j].z = -1.0f;
            a->data[j].w = -1.0f;
        }
    }
}
