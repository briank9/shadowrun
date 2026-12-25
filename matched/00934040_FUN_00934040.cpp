// STATUS: MATCH (automatch: twin of 0050c440)
// DOES: [Shared] Returns the byte at offset 0x40 of the object.
// Adept::EntityModel::vf0E
struct S_0050c440 { char vf0E(); };
// FUNCTION: 00934040
char S_0050c440::vf0E() { return *((char*)this + 0x40); }
