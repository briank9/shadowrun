// STATUS: MATCH (autostub)
// DOES: [Input] Returns the byte at offset 0x40 of the object; virtual function 20 of sr::ControllerProfile and 1 more class.
// sr::ControllerProfile::vf14
struct S_0076df40 { char vf14(); };
// FUNCTION: 0076df40
char S_0076df40::vf14() { return *((char*)this + 0x40); }
