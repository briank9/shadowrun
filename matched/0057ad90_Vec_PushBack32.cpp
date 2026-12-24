// STATUS: MATCH
// DOES: [Core] Adds a technique to the list of a shader.
// NAME: ShaderTechniqueArray_PushBack_0057ad90
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec16 {
    int count;
    int reserved;
    void* data;
    int capacity;
    Vec16& operator=(const Vec16& o);   // 0x57a4d0
};
struct Elem {
    int a;
    int b;
    char c;
    int d;
    Vec16 v;
    Elem();     // 0x5796e0
    ~Elem();    // 0x579700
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
    void PushBack(const T& v);
};

// FUNCTION: 0057ad90
template<> void Array<Elem>::PushBack(const Elem& v)
{
    int i = capacity;
    Resize(i + 1);
    data[i] = v;
}
