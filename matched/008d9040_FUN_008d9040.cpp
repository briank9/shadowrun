// STATUS: MATCH
// DOES: [Core] Changes the length of an array of counted references and keeps the content.
// NAME: NodeRefArray_Resize_008d9040
// FUNCTION: 0x008d9040
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct H {
    unsigned h;
    H();
    ~H();
    H& operator=(const H& o);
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
    void Append(const T& v) { int n = capacity; Resize(n + 1); data[n] = v; }
};
template struct Array<H>;
