// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the byte at offset 0x70 of the object.
// sr::Condition_BuyMenu::vf37
struct S_00899f30 { char vf37(); };
// FUNCTION: 00899f30
char S_00899f30::vf37() { return *((char*)this + 0x70); }
