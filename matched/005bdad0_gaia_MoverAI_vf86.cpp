// STATUS: MATCH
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
