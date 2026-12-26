// STATUS: MATCH (automatch: twin of 00526640)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: ReturnThis_00a3c090
// Adept::Hell::vf2C
struct S_00526640 { void* vf2C(int); };
// FUNCTION: 00a3c090
void* S_00526640::vf2C(int) { return this; }
