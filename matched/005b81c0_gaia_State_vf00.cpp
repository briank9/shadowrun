// STATUS: MATCH
// DOES: [AI] Destroys the basic part of an AI behaviour and frees its memory if asked to.
// NAME: gaia::State::DeletingDestructor
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct String {
    wchar_t* text;
    long* RefCount() const { return (long*)text - 1; }
    ~String() {
        if (text && InterlockedDecrement(RefCount()) == 0)
            Mem_FreeOrRelease(RefCount(), g_heap);
    }
};

namespace gaia {
struct Base {
    virtual ~Base() throw();
    char pad[0x18];
};
struct State : Base {
    String name;
    virtual ~State() throw() {}
    static void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap);
    }
};

// FUNCTION: 005b81c0
State* CreateState() {
    return new State;
}
}
