// STATUS: MATCH
typedef void (__thiscall *VF)(void*);
struct Ob { void** vt; char pad_[0x80]; unsigned flags;
    void Tail(); };
// FUNCTION: 00512190
void Ob::Tail() {
    flags = (flags & -0x19) | 2;
    VF f = (VF)(*(void***)this)[27];
    f = f ? f : f;
    f(this);
}
