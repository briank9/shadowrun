// STATUS: MATCH
// DOES: [Debug] Destroys the mission script action for console commands and frees its memory if asked to.
// NAME: gaia::Action_Console::DeletingDestructor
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
    char pad[0x54];
    virtual ~Base();
    static void operator delete(void* p) { Free(p, g_allocator); }
};
struct Action_Console : Base {
    SharedPtr command;
    virtual ~Action_Console();
};

// FUNCTION: 005aa3c0
Action_Console::~Action_Console() {}
}
