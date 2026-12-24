// STATUS: MATCH
// DOES: [Lights] Copies the light probe data of a level: four lists with the cells, points, colour values and transforms of the probes.
// NAME: LightProbeLists_Assign
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01942e50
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
struct E72 { int a[8]; int b[8]; int c, d;
    __forceinline void operator=(const E72& o) { for (int i = 0; i < 8; i++) { a[i] = o.a[i]; b[i] = o.b[i]; } c = o.c; d = o.d; } };
struct Vec3 { float x, y, z; void operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
struct Vec4 { float x, y, z, w; Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct E108 { int a[27]; E108& operator=(const E108& o); };
struct E32 { Vec4 a; Vec3 b; int pad;
    E32& operator=(const E32& o) { b = o.b; a = o.a; return *this; } };
struct Lists {
    Array<E72> a;
    Array<Vec3> b;
    Array<E108> c;
    Array<E32> d;
    void Copy(const Lists& o);
};
// FUNCTION: 007086d0
void Lists::Copy(const Lists& o) {
    a = o.a;
    b = o.b;
    c = o.c;
    d = o.d;
}
