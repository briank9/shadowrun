// STATUS: MATCH
// DOES: [Effects] Clears the bit 8 and sets the bit 0x10 in the value at offset 0x84 and calls virtual function 27.
typedef void (__thiscall *VF)(void*);
struct Obj { void* vt; char pad[0x80]; unsigned flags; void Set(); };
// FUNCTION: 00872f20
void Obj::Set() { flags = (flags & ~8u) | 0x10u; VF f = (VF)(*(void***)this)[27]; f(this); }
