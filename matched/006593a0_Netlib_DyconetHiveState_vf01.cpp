// STATUS: MATCH
namespace Netlib {
struct DyconetHiveState {
    char pad_0[0x25c];
    void** field_25c;
    void vf01();
};
}

// FUNCTION: 006593a0
void Netlib::DyconetHiveState::vf01() {
    typedef void (__thiscall *Fn)(void*);
    ((Fn)((void**)(*this->field_25c))[23])(this->field_25c);
}
