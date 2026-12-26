// STATUS: MATCH
// DOES: [Core] Destroys a button binding that repeats and, when wanted, frees it.
// NAME: DirectX_JoystickRepeatingSwitchBinding_Delete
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
// FUNCTION: 00bcf480
Elemental::ScrollFramePrimitive::~ScrollFramePrimitive() {
}
