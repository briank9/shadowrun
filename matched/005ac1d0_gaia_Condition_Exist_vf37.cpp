// STATUS: MATCH (autostub)
// DOES: [Game logic] Returns the byte at offset 0x21 of the object; virtual function 55 of gaia::Condition and 10 more classes.
// gaia::Condition_Exist::vf37
struct S_005ac1d0 { char vf37(); };
// FUNCTION: 005ac1d0
char S_005ac1d0::vf37() { return *((char*)this + 0x21); }
