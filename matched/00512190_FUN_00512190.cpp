// STATUS: MATCH
// DOES: [Animation] Clears the bits 0x18 and sets the bit 2 in the flags at offset 0x84, then calls virtual function 27 of the object.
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
