// STATUS: MATCH (automatch: twin of 0050ec50)
// DOES: [Core] Returns the byte at offset 0x104 of the object.
// Adept::Player::vf13
struct S_0050ec50 { char vf13(); };
// FUNCTION: 007367a0
char S_0050ec50::vf13() { return *((char*)this + 0x104); }
