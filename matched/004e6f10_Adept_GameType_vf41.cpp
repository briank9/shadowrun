// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the 32-bit value at offset 0x28 of the object; virtual function 65 of Adept::GameType and 7 more classes.
// Adept::GameType::vf41
struct S_004e6f10 { int vf41(); };
// FUNCTION: 004e6f10
int S_004e6f10::vf41() { return *(int*)((char*)this + 0x28); }
