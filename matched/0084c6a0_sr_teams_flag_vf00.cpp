// STATUS: MATCH
// DOES: [Core] Deleting destructor: sets the vtable, destroys the rest of the object and frees the memory if asked to.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
struct FramePrimitive {
    virtual ~FramePrimitive();
};
namespace Elemental {
struct ScrollFramePrimitive : public FramePrimitive {
    virtual ~ScrollFramePrimitive();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
}
// FUNCTION: 0084c6a0
Elemental::ScrollFramePrimitive::~ScrollFramePrimitive() {
}
