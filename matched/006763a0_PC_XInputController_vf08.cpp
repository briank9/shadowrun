// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the byte at offset 0x14 of the object.
// PC::XInputController::vf08
struct S_006763a0 { char vf08(); };
// FUNCTION: 006763a0
char S_006763a0::vf08() { return *((char*)this + 0x14); }
