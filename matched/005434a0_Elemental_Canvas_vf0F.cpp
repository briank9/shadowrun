// STATUS: MATCH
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
