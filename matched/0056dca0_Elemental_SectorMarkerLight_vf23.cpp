// STATUS: MATCH
// DOES: [Lights] Copies a light that is tied to map sectors, into a new light or into a given one.
// NAME: Elemental::SectorMarkerLight::Clone
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };
template<class T> struct Array {
    T* data;
    int capacity;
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

namespace Elemental {
struct Light {
    char pad[0x570];
    Light* vf23(Light*);
};
struct SectorMarkerLight : Light {
    Array<WS> names;
    static SectorMarkerLight* create(int);
    SectorMarkerLight* vf23(SectorMarkerLight*);
};

// FUNCTION: 0056dca0
SectorMarkerLight* SectorMarkerLight::vf23(SectorMarkerLight* other) {
    SectorMarkerLight* dst = !other ? create(4) : other;
    Light::vf23(dst);
    int n = names.capacity;
    dst->names.Resize(n);
    for (int i = 0; i < n; ++i)
        dst->names.data[i] = names.data[i];
    return dst;
}
}
