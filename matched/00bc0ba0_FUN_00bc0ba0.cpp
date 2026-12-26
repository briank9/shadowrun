// STATUS: MATCH (automatch: twin of 00526650)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: ReturnThis_00bc0ba0
// Adept::Hell::vf2B
struct S_00526650 { void* vf2B(int, int); };
// FUNCTION: 00bc0ba0
void* S_00526650::vf2B(int, int) { return this; }
