// STATUS: MATCH
// DOES: [Audio] Clears +0x0c of the object; used by Audio_TeardownVoice and 1 more function.
// Obj_ClearField0x24: zeroes the dword at +0xc (ecx = object)
struct Obj { char pad_0[0xc]; int field_24; };

// FUNCTION: 009cf560
void __fastcall Obj_ClearField0x24(Obj* self) { self->field_24 = 0; }
