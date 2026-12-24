// STATUS: MATCH
// DOES: [Lights] Copies the lighting record of one object: 27 ambient colour values, position and turn, its light lists and all other values.
// NAME: ObjectLightRecord_Assign
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01279914
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};
struct Sub { int d[0x1b]; Sub& operator=(const Sub& o); };   // 0x006fb7e0
struct F3 { float x, y, z;
    F3& operator=(const F3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct F4 { float x, y, z, w;
    F4& operator=(const F4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Xf { F4 q; F3 p; float pad;
    Xf& operator=(const Xf& o) { p = o.p; q = o.q; return *this; } };
struct Obj {
    int a0;
    Sub sub;
    Xf xf;
    int i90, i94, i98;
    Array<int> arr1;
    int ia4, ia8, iac;
    F3 fb0, fbc;
    int ic8, icc, id0, id4, id8;
    Array<int> arr2;
    int ie4;
    bool be8;
};
typedef Obj& (Obj::*PF)(const Obj&);
// FUNCTION: 00709810 ??4Obj@@QAEAAU0@ABU0@@Z
PF Use() { return &Obj::operator=; }
