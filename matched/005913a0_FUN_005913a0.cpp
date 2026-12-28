// STATUS: MATCH
// DOES: [Core] Changes the size of an array of displayed texts; the entries are made new, because assigning one text to another does nothing.
// NAME: DisplayedTextArray_Resize_005913a0
// NOTE: The element's assignment is empty, so cl removes the copy loop of the array template, but only after the registers are chosen.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap); // 0x00466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem {
    unsigned v;
    Elem();                           // 0x004e61c0
    ~Elem();                          // 0x004eaa00
    Elem& operator=(const Elem&) { return *this; }
};

struct Array {
    Elem* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 005913a0
void Array::Resize(int n)
{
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
