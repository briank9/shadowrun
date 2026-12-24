// STATUS: MATCH
// DOES: [Core] Changes the size of an array of object references and keeps the old entries.
// NAME: HandleArray_ResizeKeep_00511a30
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x00466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E {
    unsigned h;
    E();                              // 0x00511750
    ~E();                             // 0x004d2f30
    E& operator=(const E& o);         // 0x0049b540
};
struct Array {
    E* data;
    int capacity;
    void Resize(int n);
};
// FUNCTION: 00511a30
void Array::Resize(int n)
{
    if (n == capacity) return;
    if (n > 0) {
        E* nd = new (g_allocDesc) E[n];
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
