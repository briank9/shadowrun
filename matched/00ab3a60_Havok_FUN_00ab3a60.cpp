// STATUS: MATCH
// DOES: [Physics] Sets the start values for putting a body to sleep, or 0xff when it never sleeps.
// NAME: hkEntity_InitDeactivation_00ab3a60
struct S { char pad_0[9]; unsigned char f9; unsigned short s10; unsigned short s12; void Set(bool b, unsigned char v); };
// FUNCTION: 00ab3a60
void S::Set(bool b, unsigned char v) { if (b) f9 = v & 0xf; else { f9 = 0xff; s10 = 0; s12 = 0; } }
