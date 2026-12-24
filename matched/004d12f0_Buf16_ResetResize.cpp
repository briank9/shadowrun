// STATUS: MATCH
// DOES: [Rendering] Empties a record of what can be seen through a portal, to use it again.
// NAME: ViewRegion_Clear
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& desc);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        w = other.w;
        return *this;
    }
};

struct Array {
    Vec4* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity)
            return;
        if (n > 0) {
            Vec4* next = new (g_allocDesc) Vec4[n];
            if (data) {
                int i = keep < capacity ? keep : capacity;
                while (i) {
                    --i;
                    next[i] = data[i];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
struct Deque { void SetCount(int); };
struct Storage {
    int count, reserved;
    Array array;
    __forceinline void Resize(int n) {
        if (n > reserved) reserved = n;
        if (n > array.capacity) array.ResizeKeep(reserved, count);
        count = n;
    }
};
struct Buf16 {
    int f0;          // +0x00
    Storage vec;     // +0x04
    Deque sub;       // +0x14
    int pad_15[5];
    int f2c;         // +0x2c
    bool f30;        // +0x30
    void ResetResize(bool b);
};

// FUNCTION: 004d12f0
void Buf16::ResetResize(bool b) {
    f0 = 0;
    vec.Resize(0);
    sub.SetCount(0);
    f30 = false;
    f2c = b ? -1 : 0;
}
