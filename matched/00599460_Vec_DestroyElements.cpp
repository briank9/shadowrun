// STATUS: MATCH
// DOES: [Core] Destroys a list of areas for the path search.
// NAME: AIPathArea_DestroyList_00599460
extern void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_heap;
struct Element {
    virtual ~Element();
    char reserved[0x20];
};

struct Vector {
    int reserved;
    Element *first, *last, *limit;
    void DestroyElements();
};

// FUNCTION: 00599460
void Vector::DestroyElements() {
    if (first) {
        Element* end = last;
        for (Element* it = first; it != end; ++it)
            it->~Element();
        Mem_FreeOrRelease(first, g_heap);
    }
    first = 0;
    last = 0;
    limit = 0;
}
