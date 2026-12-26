// STATUS: 100.0% MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Copies the array of 16-bit numbers at offset 0x138 of the object over the one at offset 0x130.
// NAME: AIMap_CopyWordArray_005de770
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01279c10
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

struct Self {
    char pad_0[0x130];
    Array<short> a;   // +0x130
    Array<short> b;   // +0x138
    void List_EraseRange();
};

// FUNCTION: 005de770
void Self::List_EraseRange()
{
    a = b;
}
