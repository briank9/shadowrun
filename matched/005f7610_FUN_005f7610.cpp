// STATUS: MATCH (automatch: twin of 004b9450)
// DOES: [AI] Sets the 32-bit value at offset 0x24 of the object to zero.
// FUN_005f7610: zeroes the dword at +0x24 (ecx = object)
struct Obj { char pad_0[0x24]; int field_24; };

// FUNCTION: 005f7610
void __fastcall FUN_005f7610(Obj* self) { self->field_24 = 0; }
