// STATUS: MATCH
// DOES: [UI] If the value at +0x10 of the object is not zero, sets the bits 1 in the value at +0x84 of the object at +0x10.
struct Inner84 { char pad_0[0x84]; int flags; };
struct Holder { char pad_0[0x10]; Inner84* p; void Mark(); };
// FUNCTION: 00b743b9
void Holder::Mark() { Inner84* q = p; if (q) q->flags |= 1; }
