// STATUS: MATCH (automatch: twin of 00526640)
// DOES: [Shared] Returns the object itself.
// Adept::Hell::vf2C
struct S_00526640 { void* vf2C(int); };
// FUNCTION: 007abf50
void* S_00526640::vf2C(int) { return this; }
