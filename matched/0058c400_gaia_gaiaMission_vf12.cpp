// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Loading] Loads the AI map of a mission; virtual function 18 of gaia::gaiaMission.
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
    void __thiscall Helper_51b810(int a, int b);
    void vf12(int a, int b);
};
}
// FUNCTION: 0058c400
void gaia::gaiaMission::vf12(int a, int b)
{
    Helper_51b810(a, b);
    g_1279d80->obj->Method();
}
