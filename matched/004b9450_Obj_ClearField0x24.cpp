// STATUS: MATCH
// DOES: [Animation] Sets the 32-bit value at offset 0x24 of the object to zero.
// Obj_ClearField0x24: zeroes the dword at +0x24 (ecx = object)
struct Obj { char pad_0[0x24]; int field_24; };

// FUNCTION: 004b9450
void __fastcall Obj_ClearField0x24(Obj* self) { self->field_24 = 0; }
