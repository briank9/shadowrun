// STATUS: MATCH
// DOES: [Rendering] Hands the object at offset 0x18 to virtual function 40 of the object at offset 0xc; virtual function 15 of Elemental::Canvas.
// FUNCTION: 005434a0
namespace Elemental {
struct Canvas {
    char pad_0[0xc];
    void* field_0c;
    char pad_10[8];
    int field_18;
    void vf0F();
};
}

void Elemental::Canvas::vf0F() {
    typedef void (__thiscall *Fn)(void*, int);
    void* obj = field_0c;
    Fn* vt = *(Fn**)obj;
    vt[40](obj, field_18);
}
