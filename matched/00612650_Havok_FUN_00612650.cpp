// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array at offset 0x1d4; the index has 16 bits.
struct Obj { char pad_0[0x1d4]; int* m_p; int FUN_00612650(unsigned short i); };
// FUNCTION: 00612650
int Obj::FUN_00612650(unsigned short i) { return m_p[i]; }
