// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the byte at offset 0x14 of the object.
// PC::DXController::vf08
struct S_00676470 { char vf08(); };
// FUNCTION: 00676470
char S_00676470::vf08() { return *((char*)this + 0x14); }
