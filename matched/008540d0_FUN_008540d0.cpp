// STATUS: MATCH (automatch: twin of 00676470)
// PC::DXController::vf08
struct S_00676470 { char vf08(); };
// FUNCTION: 008540d0
char S_00676470::vf08() { return *((char*)this + 0x14); }
