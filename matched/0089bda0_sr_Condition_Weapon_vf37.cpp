// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the byte at offset 0x70 of the object.
// sr::Condition_Weapon::vf37
struct S_0089bda0 { char vf37(); };
// FUNCTION: 0089bda0
char S_0089bda0::vf37() { return *((char*)this + 0x70); }
