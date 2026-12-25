// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the 32-bit value at offset 0x48 of the object; virtual function 52 of Adept::GameType and 7 more classes.
// Adept::GameType::vf34
struct S_004e6f00 { int vf34(); };
// FUNCTION: 004e6f00
int S_004e6f00::vf34() { return *(int*)((char*)this + 0x48); }
