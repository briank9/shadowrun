// FUNCTION: 00522ce0
// FLAGS: /O2 /Gy /EHsc
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem30 {
    float f[11];
    int pad;

    __forceinline Elem30& operator=(const Elem30& o) {
        f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
        f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
        f[8] = o.f[8]; f[9] = o.f[9]; f[10] = o.f[10];
        return *this;
    }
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

struct Vector30 {
    int count;
    int maxCount;
    Array<Elem30> arr;

    void SetCount(int n);
};

void Vector30::SetCount(int n)
{
    if (n > maxCount) maxCount = n;
    if (n > arr.capacity) {
        arr.ResizeKeep(maxCount, count);
    }
    count = n;
}
