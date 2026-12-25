// STATUS: MATCH (autostub)
// DOES: [Input] Returns the byte at offset 0x1d of the object; virtual function 8 of PC::KeyboardMouseInputController.
// PC::KeyboardMouseInputController::vf08
struct S_00675110 { char vf08(); };
// FUNCTION: 00675110
char S_00675110::vf08() { return *((char*)this + 0x1d); }
