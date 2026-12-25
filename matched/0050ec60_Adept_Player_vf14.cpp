// STATUS: MATCH (autostub)
// DOES: [Player] Returns the byte at offset 0x105 of the object; virtual function 20 of Adept::Player and 3 more classes.
// Adept::Player::vf14
struct S_0050ec60 { char vf14(); };
// FUNCTION: 0050ec60
char S_0050ec60::vf14() { return *((char*)this + 0x105); }
