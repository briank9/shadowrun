// STATUS: MATCH (automatch: twin of 00675110)
// DOES: [Core] Returns the byte at offset 0x1d of the object.
// PC::KeyboardMouseInputController::vf08
struct S_00675110 { char vf08(); };
// FUNCTION: 00618670
char S_00675110::vf08() { return *((char*)this + 0x1d); }
