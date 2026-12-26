// STATUS: MATCH (automatch: twin of 004e6f00)
// DOES: [Audio] Returns the value at +0x48 of the object.
// NAME: Wwise_GetValue_48
// Adept::GameType::vf34
struct S_004e6f00 { int vf34(); };
// FUNCTION: 00994840
int S_004e6f00::vf34() { return *(int*)((char*)this + 0x48); }
