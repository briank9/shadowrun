// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] If the argument is zero, returns 0; otherwise stores the argument at +0x00 of the object and returns the argument.
// thiscall: stores the arg into this[0] when it is non-null; returns the arg (0 when null).
struct PtrSlot { void* slot; void* Set(void* p); };

// FUNCTION: 00baf126
void* PtrSlot::Set(void* p) { if (p) { slot = p; return p; } return 0; }
