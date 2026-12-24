// STATUS: MATCH
// DOES: [Map] Destroys a named place on a map and frees it when asked to.
// NAME: gaia::LocatorObject::DeletingDestructor
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*) throw();
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();

namespace gaia {
struct SharedPtr {
    char* ptr;
    long* Count() const { return reinterpret_cast<long*>(ptr - 4); }
    ~SharedPtr() {
        if (ptr && InterlockedDecrement(Count()) == 0)
            Free(ptr - 4, g_allocator);
    }
};
struct Base {
    char pad[8];
    virtual ~Base();
    static void operator delete(void* p) { Free(p, g_allocator); }
};
struct LocatorObject : Base {
    SharedPtr name;
    virtual ~LocatorObject();
};

// FUNCTION: 0058a6a0
LocatorObject::~LocatorObject() {}
}
