// STATUS: MATCH (automatch: twin of 00526180)
// DOES: [Physics] Returns the address of +0x18 in the object; used by Havok_Obj_Init.
// NAME: Havok_GetAddress_18
// Adept::ComponentPlacement::vf08
struct S_00526180 { char* vf08(); };
// FUNCTION: 00abbec0
char* S_00526180::vf08() { return (char*)this + 0x18; }
