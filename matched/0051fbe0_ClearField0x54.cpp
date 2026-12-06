// STATUS: MATCH
// ClearField0x54: zeroes the dword at +0x54 (ecx = object)
struct Obj54 { char pad_0[0x54]; int field_54; };

// FUNCTION: 0051fbe0
void __fastcall ClearField0x54(Obj54* self) { self->field_54 = 0; }
