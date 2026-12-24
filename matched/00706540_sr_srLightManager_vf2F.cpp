// STATUS: MATCH
// DOES: [Lights] Sets the second baked light texture of one light map page.
// NAME: sr::srLightManager::SetMaskTexture
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc2;                        // 0x01279914
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Obj;
struct H {
    unsigned h;
    H();                              // 0x005391c0
    ~H();                             // 0x005391d0
    H& operator=(const H& o);         // 0x0049b540
    void Handle_AssignNodeRef(Obj* o); // 0x0047c770
};
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc2) T[n];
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
namespace sr {
struct srLightManager {
    char pad_0[0xe4];
    Array<H> lights;   // +0xe4
    void vf2F(Obj* o, int i);
};
// FUNCTION: 00706540
void srLightManager::vf2F(Obj* o, int i)
{
    if (i >= lights.capacity) lights.Resize(i + 1);
    lights.data[i].Handle_AssignNodeRef(o);
}
}
