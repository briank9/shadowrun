// STATUS: MATCH twin of 00517010
// DOES: [Core] Copies an array of 16-byte records.
// NAME: Array16_CopyFrom_00579b50
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E16 { int a, b, c, d; E16(); };
template<class T> struct Array {
    T* data;
    int capacity;
    void operator=(const Array& o) {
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
};
template struct Array<E16>;
// FUNCTION: 00579b50
void Use_00579b50(Array<E16>& a, const Array<E16>& o) { a = o; }
