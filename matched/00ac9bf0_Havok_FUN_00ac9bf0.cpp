// STATUS: MATCH
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00ac9bf0
// FUNCTION: 00ac9bf0
struct S { unsigned char b; int Get(); };
int S::Get() { return b; }
