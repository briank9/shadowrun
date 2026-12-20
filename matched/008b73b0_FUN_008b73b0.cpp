// STATUS: PARTIAL 9.0%
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 0x008b73b0
extern "C" void* g_heap_11e86d8;
extern "C" void* g_heap_11e86e0;
extern "C" void* __cdecl Mem_Alloc(unsigned int n, void* heap);
extern "C" void __stdcall Mem_Free(void* p, void* heap);
struct Vec3f { float x, y, z; };
struct ArrVec3f {
    Vec3f* data;
    int count;
    void PushBack(const Vec3f& v);
};
void ArrVec3f::PushBack(const Vec3f& v) {
    int oldCount = count;
    int newCount = oldCount + 1;
    if (newCount != oldCount) {
        if (newCount > 0) {
            unsigned int sz = (unsigned int)newCount * 12;
            Vec3f* nb = (Vec3f*)Mem_Alloc(sz, g_heap_11e86e0);
            if (data) {
                int ncopy = (newCount < count) ? newCount : count;
                for (int i = ncopy - 1; i >= 0; --i) {
                    nb[i] = data[i];
                }
                Mem_Free(data, g_heap_11e86d8);
            }
            data = nb;
        } else {
            Mem_Free(data, g_heap_11e86d8);
            data = 0;
        }
        count = newCount;
    }
    data[oldCount] = v;
}
