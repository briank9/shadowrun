// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the byte at offset 0x6c of the object.
// sr::Condition_Control::vf37
struct S_0089ca00 { char vf37(); };
// FUNCTION: 0089ca00
char S_0089ca00::vf37() { return *((char*)this + 0x6c); }
