// STATUS: MATCH
// DOES: [Core] Copies an array of 16-byte records.
// NAME: Array16_CopyFrom_0057a130

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
#ifndef MFR_THROW
#define MFR_THROW
#endif
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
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
struct E16 { int a, b, c, d; E16(); };
struct Vec16 {
    int count;
    int reserved;
    Array<E16> arr;
    Vec16& operator=(const Vec16& o);
};

// FUNCTION: 0057a130
Vec16& Vec16::operator=(const Vec16& o)
{
    count = o.count;
    reserved = o.reserved;
    arr = o.arr;
    return *this;
}
