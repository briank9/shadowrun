// STATUS: MATCH
// DOES: [Rendering] Fills the description of a vertex format from a block of 8-byte entries.
// NAME: VertexDeclaration_Assign
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);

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

struct Vec8 {
    Array<__int64> arr;
    unsigned int f8;
    int fc;
    __forceinline void Reset() {
        f8 = 0xbaadfeed;
        fc = 0;
        if (arr.capacity != 0) {
            Mem_FreeOrRelease(arr.data, g_heap);
            arr.data = 0;
            arr.capacity = 0;
        }
    }
    void AssignFromBuffer(const void* src, int n);
};

// FUNCTION: 00510c40
void Vec8::AssignFromBuffer(const void* src, int n)
{
    Reset();
    arr.Resize(n);
    memcpy_s(arr.data, arr.capacity * sizeof(__int64), src, n * sizeof(__int64));
}
