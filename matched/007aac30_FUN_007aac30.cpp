// STATUS: MATCH (automatch: twin of 005985a0)
// DOES: [Shared] Returns the address of the part at offset 0x38 of the object.
// gaia::State_Migrate::vf3E
struct S_005985a0 { char* vf3E(); };
// FUNCTION: 007aac30
char* S_005985a0::vf3E() { return (char*)this + 0x38; }
