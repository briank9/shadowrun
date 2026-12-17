// STATUS: MATCH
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
