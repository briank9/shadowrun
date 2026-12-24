// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Puts a new point into a curve made of straight pieces without changing its shape.
// NAME: PixelStorm::KeyedCurve::InsertKey
#include <math.h>

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
extern const float g_eps;                             // 0x00f1b174
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    T& operator[](int i) { return data[i]; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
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
};

struct Key {
    float t;
    float slope;
    float value;
    int InitEmpty(float start, float v);                       // 0x00bc2590
    int Init(float start, float v0, float v1, float length);   // 0x00bc2640
    float Eval(float d) const { return d * slope + value; }
};

struct Track {
    int pad_0[2];
    Array<Key> keys;             // +0x08
    int FindIndex(float t);      // 0x006ec740
    int InsertKey(float t);
};

// FUNCTION: 006ecdd0
int Track::InsertKey(float t)
{
    int i = FindIndex(t);
    int n = keys.capacity;
    if (n == 0) {
        keys.Resize(1);
        keys[0].InitEmpty(t, 0.0f);
        return 0;
    }
    if ((float)fabs(t - keys[i].t) <= g_eps) return i;
    if (i < n - 1 && (float)fabs(keys[i + 1].t - t) <= g_eps) return i + 1;
    keys.Resize(n + 1);
    for (int j = n - 1; j >= i; --j) keys[j + 1] = keys[j];
    ++i;
    Key* p = &keys[i]; Key& k = *p;
    if (i < n) k.Init(t, k.Eval(t - k.t), k.Eval(p[1].t - k.t), p[1].t - t);
    else { float d = t - k.t; k.Init(t, k.Eval(d), k.Eval(d + 1.0f), 1.0f); }
    return i;
}
