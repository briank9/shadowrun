// STATUS: MATCH
// DOES: [Effects] Sets the bits 0x18 in the value at offset 0x84 and calls virtual function 27.
typedef void (__thiscall *VF)(void*);
struct Obj {
    char pad_0[0x84];
    int flags;
    void Tail();
};
// FUNCTION: 006c1aa0
void Obj::Tail() {
    flags |= 0x18;
    VF f = (VF)(*(void***)this)[27];
    f(this);
}
