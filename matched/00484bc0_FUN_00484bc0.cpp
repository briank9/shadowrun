// STATUS: MATCH (automatch: twin of 009cf560)
// Obj_ClearField0x24: zeroes the dword at +0xc (ecx = object)
struct Obj { char pad_0[0xc]; int field_24; };

// FUNCTION: 00484bc0
void __fastcall Obj_ClearField0x24(Obj* self) { self->field_24 = 0; }
