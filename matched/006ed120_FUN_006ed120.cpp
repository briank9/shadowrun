// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Takes a point out of a curve made of straight pieces and joins its neighbours.
// NAME: PixelStorm::KeyedCurve::RemoveKey
#include <new>
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                                        // 0x11e86e0
extern void* DAT_011e86d8;                                           // heap
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap); // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);               // 0x466680
inline void* operator new[](unsigned int n, AllocDesc& d) { void* p = Mem_AllocWithTlsHeap(n, d.heap); if (!p) throw std::bad_alloc(); return p; }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Key {
    float t, slope, c;

    void Init(float t0, float v0, float v1, float dt);               // 0xbc2640
};
template<class T> struct Array {
    T* data; int count;
    __forceinline void Resize(int n) {
        if (n == count) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < count ? n : count;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        count = n;
    }
};
struct Curve {
    int pad0, pad4;
    Array<Key> keys;   // +0x08
    void RemoveKey(int i);
    float EvalEnd(int i) const { const Key& k = keys.data[i]; return (keys.data[i + 1].t - k.t) * k.slope + k.c; }
};

// FUNCTION: 006ed120
void Curve::RemoveKey(int i) {
    int last = keys.count - 1;
    if (i == last) {
        keys.Resize(i);
        return;
    }
    Key* k = &keys.data[i]; float dt = keys.data[i + 1].t - k->t; float v = dt * k->slope + k->c;
    int n = keys.count; for (int j = i + 1; j < n; j++) keys.data[j - 1] = keys.data[j];
    --k; k->Init(k->t, k->c, v, k[1].t - k->t);
    keys.Resize(last);
}
