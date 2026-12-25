// STATUS: MATCH
// DOES: [AI] Calls virtual function 5 of the object behind the pointer at offset 0x1d8; virtual function 134 of gaia::MoverAI and 2 more classes.
namespace gaia {
struct MoverAI {
    char pad_0[0x1d8];
    void** field_1d8;
    void vf86();
};
}

// FUNCTION: 005bdad0
void gaia::MoverAI::vf86() {
    typedef void (__thiscall *Fn)(void*);
    ((Fn)((void**)(*this->field_1d8))[5])(this->field_1d8);
}
