// STATUS: MATCH (autostub)
// DOES: [Combat] Always returns zero; virtual function 23 of sr::ForcePhenomena.
// sr::ForcePhenomena::vf17
struct S_00881df0 { bool vf17(int, int, int, int); };
// FUNCTION: 00881df0
bool S_00881df0::vf17(int, int, int, int) { return false; }
