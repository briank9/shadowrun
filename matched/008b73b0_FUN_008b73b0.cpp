// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Appends a 3D vector to a dynamic array, growing it by one element.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct ArrVec3 {
    Vec3* data;
    int count;
    __forceinline void Resize(int n) {
        if (n != count) {
            if (n > 0) {
                Vec3* nd = new (g_allocDesc) Vec3[n];
                if (data) {
                    int m = n < count ? n : count;
                    while (m) { --m; nd[m] = data[m]; }
                    delete[] data;
                }
                data = nd;
            } else {
                delete[] data;
                data = 0;
            }
            count = n;
        }
    }
    void PushBack(const Vec3& v);
};
// FUNCTION: 008b73b0
void ArrVec3::PushBack(const Vec3& v) {
    int n = count; Resize(n + 1); data[n] = v;
}
