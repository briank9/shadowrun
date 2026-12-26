// STATUS: MATCH (automatch: twin of 004e6f00)
// DOES: [Physics] Returns the value at +0x48 of the object.
// NAME: Havok_GetValue_48
// Adept::GameType::vf34
struct S_004e6f00 { int vf34(); };
// FUNCTION: 00ab39d0
int S_004e6f00::vf34() { return *(int*)((char*)this + 0x48); }
