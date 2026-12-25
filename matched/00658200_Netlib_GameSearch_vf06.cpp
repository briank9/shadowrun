// STATUS: MATCH (autostub)
// DOES: [Network] Returns the byte at offset 0xa9 of the object; virtual function 6 of Netlib::GameSearch and 1 more class.
// Netlib::GameSearch::vf06
struct S_00658200 { char vf06(); };
// FUNCTION: 00658200
char S_00658200::vf06() { return *((char*)this + 0xa9); }
