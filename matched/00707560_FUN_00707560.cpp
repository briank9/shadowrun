// STATUS: 63.3%
// FUNCTION: 00707560
// FLAGS: /O2 /Gy /EHsc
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
struct H {
    unsigned h;
    H();
    ~H();
    H& operator=(const H& o);
    void Handle_AssignNodeRef(Obj* o);
};
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n != capacity) {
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
    Array<H> lights;
    void vf(Obj* o, int i);
};
void Mgr::vf(Obj* o, int i) {
    if (i >= lights.capacity) lights.Resize(i + 1);
    lights.data[i].Handle_AssignNodeRef(o);
}
}
