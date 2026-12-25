// STATUS: MATCH (autostub)
// DOES: [Game modes] Always returns 1; virtual function 42 of Adept::GameType.
// Adept::GameType::vf2A
struct S_004e6db0 { bool vf2A(int); };
// FUNCTION: 004e6db0
bool S_004e6db0::vf2A(int) { return true; }
