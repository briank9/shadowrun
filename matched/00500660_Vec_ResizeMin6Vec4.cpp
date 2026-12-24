// STATUS: MATCH
// DOES: [Rendering] Resets a field of view to six open planes.
// NAME: ViewVolume_Reset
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
struct Vec {
    int id;
    Storage vectors;
    Deque entries;
    void ResizeMin6Vec4(int);
};

// FUNCTION: 00500660
void Vec::ResizeMin6Vec4(int value)
{
    id = value;
    vectors.Resize(6);
    entries.SetCount(0);

    static const Vec4 initial(-1.0f, 0.0f, 0.0f, 2.12676467e37f);
    Vec4* p = vectors.array.data;
    for (int i = 0; i < 6; ++i)
        p[i] = initial;
}
