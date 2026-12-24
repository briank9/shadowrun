// STATUS: MATCH
// DOES: [Core] Makes the list of techniques of a shader longer so that a given place exists.
// NAME: ShaderTechniqueArray_Grow_0057ab30
// FUNCTION: 0x0057ab30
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

struct ArrayElem {
    Elem* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Elem* nd = new (g_allocDesc) Elem[n];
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
    void Grow(int i);
};

void ArrayElem::Grow(int i) {
    if (i >= capacity) Resize(i + 1);
}
