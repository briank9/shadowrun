// STATUS: MATCH
// DOES: [Core] Sets the 32-bit values at offsets 0x244 and 0x248 of the object to zero.
struct S { char pad_0[0x244]; int f_244; int f_248; void Zero(); };
// FUNCTION: 00751910
void S::Zero() { f_244 = 0; f_248 = 0; }
