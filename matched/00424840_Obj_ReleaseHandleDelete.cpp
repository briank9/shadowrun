// STATUS: MATCH twin of 004247b0
// DOES: [Core] Destroys an object that holds an array of pairs of shared texts and, when asked, frees its memory.
// NAME: TextPairsHolder_DeletingDestructor_00424840
extern void* heap;
extern void __stdcall Free(void*, void*);
struct Tag { Tag() {} };
struct Vec;
extern void ReleaseRange(void*, void*, Vec*, Tag);
struct Vec {
    void* allocator;
    void* first;
    void* last;
    void* limit;
    ~Vec() {
        if (first) {
            ReleaseRange(first, last, this, Tag());
            Free(first, heap);
        }
        first = 0;
        last = 0;
        limit = 0;
    }
};
struct Container {
    int reserved[2];
    Vec entries;
    void operator delete(void* p) { Free(p, heap); }
};

// FUNCTION: 00424840 ??_GContainer@@QAEPAXI@Z
void Destroy(Container* p) { delete p; }
