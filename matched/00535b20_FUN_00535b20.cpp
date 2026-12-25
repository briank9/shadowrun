// STATUS: MATCH (automatch: twin of 006763b0)
// DOES: [Shared] Returns the byte at offset 0x1c of the object.
// PC::XInputController::vf09
struct S_006763b0 { char vf09(); };
// FUNCTION: 00535b20
char S_006763b0::vf09() { return *((char*)this + 0x1c); }
