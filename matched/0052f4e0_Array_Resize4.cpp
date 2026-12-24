// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 4-byte entries that need their own clean-up and keeps the old entries.
// NAME: EntryArray_ResizeKeep_0052f4e0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem {
    unsigned int v;
    Elem();             // 0x0052f480
    ~Elem();            // 0x0052f070
};

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 0052f4e0
template<> void Array<Elem>::Resize(int n) {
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

