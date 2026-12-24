// STATUS: MATCH
// DOES: [Animation] Destroys the facial expression of a character with its list of poses.
// NAME: Adept::BipedFacialExpression::~BipedFacialExpression
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Vector {
    int allocator;
    void** first;
    void** last;
    void** end;
    ~Vector() {
        if (first)
            Mem_FreeOrRelease(first, g_heap);
        first = 0;
        last = 0;
        end = 0;
    }
};

namespace sr {
struct Base {
    virtual ~Base() throw();
    char pad[8];
};
struct BipedFacialExpression : Base {
    Vector items;
    virtual ~BipedFacialExpression() throw();
};

// FUNCTION: 008c7320
BipedFacialExpression::~BipedFacialExpression() throw() {
    void** last = items.last;
    for (void** it = items.first; it != last; ++it)
        Mem_FreeOrRelease(*it, g_heap);
}
}
