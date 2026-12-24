// STATUS: MATCH
// DOES: [AI] Destroys the order "show an effect" for a character.
// NAME: sr::EffectObeyCommand::~EffectObeyCommand
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*) throw();
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();

namespace sr {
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
    virtual ~Base() throw();
    static void operator delete(void* p) { Free(p, g_allocator); }
};
struct ObeyCommand : Base {
    SharedPtr name;
    virtual ~ObeyCommand() throw() {}
};
struct EffectObeyCommand : ObeyCommand {
    char pad2[8];
    SharedPtr effect;
    virtual ~EffectObeyCommand() throw();
};

// FUNCTION: 008339b0
EffectObeyCommand::~EffectObeyCommand() throw() {}
}
