// STATUS: MATCH
// NAME: gaia::MoverAI::GetTotalHealth
// DOES: [AI] Returns the result of virtual function 95 of the object itself; virtual function 96 of gaia::MoverAI and 2 more classes.
namespace gaia {
struct MoverAI {
    void *vtable_ptr;
    void vf60();
};
}

// FUNCTION: 005c45c0
void gaia::MoverAI::vf60() {
    typedef void (__thiscall *Fn)(void *);
    Fn f = (Fn)((void **)vtable_ptr)[0x17c / 4];
    return f(this);
}
