// STATUS: MATCH
// DOES: [Physics] Stores the low byte of the argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00aaa1f0
struct HvkByte { unsigned char v; HvkByte* Set(unsigned char c); };

// FUNCTION: 00aaa1f0
HvkByte* HvkByte::Set(unsigned char c) { v = c; return this; }
