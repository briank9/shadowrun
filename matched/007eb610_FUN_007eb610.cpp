// STATUS: MATCH (automatch: twin of 00526650)
// DOES: [Shared] Returns the object itself.
// Adept::Hell::vf2B
struct S_00526650 { void* vf2B(int, int); };
// FUNCTION: 007eb610
void* S_00526650::vf2B(int, int) { return this; }
