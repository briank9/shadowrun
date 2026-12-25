// STATUS: MATCH (autostub)
// DOES: [Network] Returns the byte at offset 0x27a of the object; virtual function 26 of sr::SimpleObjectDamageUpdate.
// sr::SimpleObjectDamageUpdate::vf1A
struct S_0097cef0 { char vf1A(int); };
// FUNCTION: 0097cef0
char S_0097cef0::vf1A(int) { return *((char*)this + 0x27a); }
