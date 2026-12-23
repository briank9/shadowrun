// STATUS: MATCH
// DOES: [Data] Resizes a dynamic array of 44-byte records, moving the old records to the new storage.
// FUNCTION: 00886850
// FLAGS: /O2 /Gy /EHsc

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Rec {
    float f0;
    Vec3 f4;     // its own operator=: puts the copy loop's pointer at +0xc
    Vec3 f10;
    int f1c, f20, f24, f28;
    Rec();
};

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n);
};

template<class T> void Array<T>::Resize(int n) {
    if (n != capacity) {
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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
}
template struct Array<Rec>;
