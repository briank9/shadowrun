// STATUS: MATCH
// FUNCTION: 006f3350
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Adds one entry to the end of an array of 640-byte records.
// NAME: Array640_Append_006f3350
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec {
    unsigned char pad[0x280];
    Rec();
    ~Rec();
    Rec& operator=(const Rec& o);
};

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
    void Append(const T& v);
};

template<class T> void Array<T>::Append(const T& v) {
    int n = capacity;
    Resize(n + 1);
    data[n] = v;
}
template struct Array<Rec>;
