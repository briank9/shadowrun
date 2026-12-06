// STATUS: 60.0% arg a lands in ecx instead of edx and the global in edx instead of eax (register choice unsolved)
extern "C" void __stdcall Helper_51b810(int a, int b);
struct Obj3c0 {
    void Method();
};
struct Holder {
    char pad_0[0x3c0];
    Obj3c0* obj;
};
extern Holder* g_1279d80;
namespace gaia {
struct gaiaMission {
    void vf12(int a, int b);
};
}
// FUNCTION: 0058c400
void gaia::gaiaMission::vf12(int a, int b)
{
    Helper_51b810(a, b);
    g_1279d80->obj->Method();
}
