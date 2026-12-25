// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the byte at offset 0x70 of the object.
// sr::Condition_Equipment::vf37
struct S_0089c360 { char vf37(); };
// FUNCTION: 0089c360
char S_0089c360::vf37() { return *((char*)this + 0x70); }
