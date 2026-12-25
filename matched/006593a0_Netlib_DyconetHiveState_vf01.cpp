// STATUS: MATCH
// DOES: [Network] Calls virtual function 23 of the object behind the pointer at offset 0x25c; virtual function 1 of Netlib::DyconetHiveState.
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
