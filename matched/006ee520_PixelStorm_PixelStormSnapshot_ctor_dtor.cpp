// STATUS: MATCH
// DOES: [Effects] Destroys the store with the drawing data of the effects.
// NAME: PixelStorm::PixelStormSnapshot::~PixelStormSnapshot
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                          // 0x011e86e0
extern void* DAT_011e86d8;
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* ptr, void* owner) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

namespace Adept {
struct SectorMapSnapshot {
    virtual ~SectorMapSnapshot();
    int pad_4[0xd0];
};
}

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
    __forceinline void Shrink(int n) {
        if (n < capacity) {
            if (n > 0) {
                T* nd = new (g_allocDesc) T[n];
                for (int i = 0; i < n; i++) nd[i] = data[i];
                delete[] data;
                data = nd;
                capacity = n;
            } else {
                delete[] data;
                data = 0;
                capacity = 0;
            }
        }
    }
};

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Truncate(int n) {
        if (n < count) count = n;
        arr.Shrink(n);
        reserved = n;
    }
};

namespace PixelStorm {
struct PixelStormSnapshot : Adept::SectorMapSnapshot {
    Vec<int> v;
    virtual ~PixelStormSnapshot();
};

// FUNCTION: 006ee520
PixelStormSnapshot::~PixelStormSnapshot() {
    v.Truncate(0);
}
}
