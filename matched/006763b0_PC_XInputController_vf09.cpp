// STATUS: MATCH (autostub)
// DOES: [Input] Returns the byte at offset 0x1c of the object; virtual function 9 of PC::XInputController.
// PC::XInputController::vf09
struct S_006763b0 { char vf09(); };
// FUNCTION: 006763b0
char S_006763b0::vf09() { return *((char*)this + 0x1c); }
