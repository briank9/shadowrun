// STATUS: MATCH (autostub)
// DOES: [Shared] Returns the byte at offset 0x70 of the object.
// sr::Condition_BindingMenu::vf37
struct S_00899a80 { char vf37(); };
// FUNCTION: 00899a80
char S_00899a80::vf37() { return *((char*)this + 0x70); }
