// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Input] Mixes two lists of button assignments: one group of actions from the first list, the other from the second.
// NAME: Bindings_MergeByGroup
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1 (out of line here)
// the same operator new[] body, inlined at the second call site
inline void* operator new[](unsigned int bytes, AllocDesc& d, int) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    int Count() const { return capacity; }
    const T& operator[](int i) const { return data[i]; }
    ~Array() { if (data) delete[] data; }
    template<bool INL> __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = INL ? new (g_allocDesc, 0) T[n] : new (g_allocDesc) T[n];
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
    template<bool INL> __forceinline void Append(const T& v) { int n = capacity; Resize<INL>(n + 1); data[n] = v; }
};

struct Entry { int type; int value; };

// FUNCTION: 00738230
Array<Entry> __stdcall FilterEntries(const Array<Entry>& a, const Array<Entry>& b, int mode)
{
    Array<Entry> r;
    for (int i = 0; i < a.Count(); i++) {
        if (mode == 0) {
            switch (a.data[i].type) {
            case 0: case 2: case 4: case 6: case 0x16: case 0x17: case 0x18: case 0x19: break;
            default: continue;
            }
        } else if (mode == 1) {
            switch (a.data[i].type) {
            case 8: case 10: case 0xc: case 0xd: case 0xe: case 0xf: case 0x10: case 0x11:
            case 0x12: case 0x13: case 0x14: case 0x15: break;
            default: continue;
            }
        }
        r.Append<false>(a.data[i]);
    }
    for (int i = 0; i < b.Count(); i++) {
        if (mode == 0) {
            switch (b.data[i].type) {
            case 8: case 10: case 0xc: case 0xd: case 0xe: case 0xf: case 0x10: case 0x11:
            case 0x12: case 0x13: case 0x14: case 0x15: break;
            default: continue;
            }
        } else if (mode == 1) {
            switch (b.data[i].type) {
            case 0: case 2: case 4: case 6: case 0x16: case 0x17: case 0x18: case 0x19: break;
            default: continue;
            }
        }
        r.Append<true>(b.data[i]);
    }
    return r;
}
