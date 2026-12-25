// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 0xc0 of the object and the given value times 4.
struct Obj { char pad_0[0xc0]; int* m_p; int* FUN_00570cd0(unsigned short i); };
// FUNCTION: 00570cd0
int* Obj::FUN_00570cd0(unsigned short i) { return m_p + i; }
