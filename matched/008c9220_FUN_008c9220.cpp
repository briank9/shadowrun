// STATUS: MATCH (automatch: twin of 004e6f00)
// DOES: [Shared] Returns the 32-bit value at offset 0x48 of the object.
// Adept::GameType::vf34
struct S_004e6f00 { int vf34(); };
// FUNCTION: 008c9220
int S_004e6f00::vf34() { return *(int*)((char*)this + 0x48); }
