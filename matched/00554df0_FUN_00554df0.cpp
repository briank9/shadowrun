// STATUS: MATCH (automatch: twin of 009cf560)
// DOES: [Shared] Sets the 32-bit value at offset 0xc of the object to zero.
// Obj_ClearField0x24: zeroes the dword at +0xc (ecx = object)
struct Obj { char pad_0[0xc]; int field_24; };

// FUNCTION: 00554df0
void __fastcall Obj_ClearField0x24(Obj* self) { self->field_24 = 0; }
