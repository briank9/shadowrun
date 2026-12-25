// STATUS: MATCH (autostub)
// DOES: [Player] Returns the byte at offset 0x104 of the object; virtual function 19 of Adept::Player.
// Adept::Player::vf13
struct S_0050ec50 { char vf13(); };
// FUNCTION: 0050ec50
char S_0050ec50::vf13() { return *((char*)this + 0x104); }
