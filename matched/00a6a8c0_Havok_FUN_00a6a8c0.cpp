// STATUS: MATCH (automatch: twin of 0050c440)
// DOES: [Physics] Returns the byte at +0x40 of the object.
// NAME: Havok_GetByte_40
// Adept::EntityModel::vf0E
struct S_0050c440 { char vf0E(); };
// FUNCTION: 00a6a8c0
char S_0050c440::vf0E() { return *((char*)this + 0x40); }
