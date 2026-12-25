// STATUS: MATCH (autostub)
// DOES: [Input] Returns the byte at offset 0x1e of the object; virtual function 9 of PC::KeyboardMouseInputController.
// PC::KeyboardMouseInputController::vf09
struct S_00675120 { char vf09(); };
// FUNCTION: 00675120
char S_00675120::vf09() { return *((char*)this + 0x1e); }
