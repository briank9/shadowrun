// STATUS: 65.0% x87 copy loop shape differs
struct AllocDesc { int x; };
extern AllocDesc k_desc_11e86e0;
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
#ifndef MFR_THROW
#define MFR_THROW
#endif
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
extern void* g_heap;

struct Vec4 { float f[4]; };

struct Arr4 {
    Vec4* data;
    int count;
    void Assign(const Vec4* src, int n);
};

// FUNCTION: 0072a8b0
void Arr4::Assign(const Vec4* src, int n)
{
    if (n != count) {
        if (n > 0) {
            if (data)
                Mem_FreeOrRelease(data, g_heap);
            count = n;
            data = new (k_desc_11e86e0) Vec4[n];
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
    }
    for (int i = 0; i < count; ++i)
        data[i] = src[i];
}
