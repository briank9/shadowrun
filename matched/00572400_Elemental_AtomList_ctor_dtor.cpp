// STATUS: MATCH
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Element { int value; ~Element(); };
struct Base {
    virtual ~Base();
    char pad[0x70 - 4];
};
struct AtomList : Base {
    Element* data;
    ~AtomList();
};

// FUNCTION: 00572400
AtomList::~AtomList() {
    delete[] data;
}
