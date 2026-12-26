// STATUS: MATCH
// DOES: [Physics] Writes the byte at +0x00 of the object to the place given by the argument and returns the argument.
// NAME: Havok_Get_ToResult_00af8ac0
struct HvkCell { unsigned char v; HvkCell Get() const; };

// FUNCTION: 00af8ac0
HvkCell HvkCell::Get() const { HvkCell r; r.v = v; return r; }
