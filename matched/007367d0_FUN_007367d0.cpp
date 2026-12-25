// STATUS: MATCH (automatch: twin of 0050ec60)
// DOES: [Core] Returns the byte at offset 0x105 of the object.
// Adept::Player::vf14
struct S_0050ec60 { char vf14(); };
// FUNCTION: 007367d0
char S_0050ec60::vf14() { return *((char*)this + 0x105); }
