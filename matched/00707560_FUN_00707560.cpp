// STATUS: MATCH (capacity read once by the caller and handed to the inline Resize, so both compares use the register)
// FUNCTION: 00707560
// FLAGS: /O2 /Gy /EHsc
// DOES: [Lights] Sets the texture of one light map page.
// NAME: sr::srLightManager::SetLightmapTexture
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern AllocDesc g_allocDesc2;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Obj;
struct LightNodeRef {
    unsigned h;
    LightNodeRef();
    ~LightNodeRef();
    LightNodeRef& operator=(const LightNodeRef& o);
    void Handle_AssignNodeRef(Obj* o);
};
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n, int old) {
        if (n != old) {
            if (n > 0) {
                T* nd = new (g_allocDesc2) T[n];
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
};
namespace sr {
struct Mgr {
    char pad_0[0xd4];
    Array<LightNodeRef> lights;
    void vf(Obj* o, int i);
};
void Mgr::vf(Obj* o, int i) {
    int cap = lights.capacity;
    if (i >= cap) lights.Resize(i + 1, cap);
    lights.data[i].Handle_AssignNodeRef(o);
}
}
