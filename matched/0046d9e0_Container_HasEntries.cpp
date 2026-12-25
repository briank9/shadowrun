// STATUS: MATCH
// DOES: [Animation] Returns whether the 32-bit value at offset 0xc of the object is greater than zero.
// Container_HasEntries: returns true when the count at +0xc is positive (ecx = this)
// The if/return-true form gives the original's cmp + setg al (no xor eax,eax first).
struct Container { char pad_0[0xc]; int count; };

// FUNCTION: 0046d9e0
bool __fastcall Container_HasEntries(Container* self) { if (self->count > 0) return true; return false; }
