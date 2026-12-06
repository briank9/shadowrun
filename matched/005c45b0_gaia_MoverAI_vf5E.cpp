// STATUS: MATCH
namespace gaia {
struct MoverAI {
    void *vtable_ptr;
    void vf5E();
};
}

// FUNCTION: 005c45b0
void gaia::MoverAI::vf5E() {
    typedef void (__thiscall *Fn)(void *);
    Fn f = (Fn)((void **)vtable_ptr)[0x174 / 4];
    return f(this);
}
