// STATUS: MATCH
// DOES: [Core] Copies the first 32-bit value of the given record to offset 0x84 of the object.
struct Obj84 { char pad_0[0x84]; unsigned v; void Set(unsigned* p); };
// FUNCTION: 007aa8f0
void Obj84::Set(unsigned* p) { v = *p; }
