// STATUS: MATCH
// DOES: [Core] Frees an array of shared texts.
// NAME: SharedStringArray_Free_0048c010
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*) throw();
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();

struct SharedPtr {
    char* ptr;
    long* Count() const { return reinterpret_cast<long*>(ptr - 4); }
    ~SharedPtr() {
        if (ptr && InterlockedDecrement(Count()) == 0)
            Free(ptr - 4, g_allocator);
    }
};
struct Vec {
    SharedPtr* data;
    int count, capacity;
    void ReleaseRetained();
};

// FUNCTION: 0048c010
void Vec::ReleaseRetained() {
    if (data) {
        for (int i = 0; i < count; ++i) data[i].~SharedPtr();
        Free(data, g_allocator);
        data = 0;
        count = 0;
        capacity = 0;
    }
}
