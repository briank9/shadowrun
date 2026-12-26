// STATUS: MATCH (automatch: twin of 00526640)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Wwise_ReturnThis_009abe70
// Adept::Hell::vf2C
struct S_00526640 { void* vf2C(int); };
// FUNCTION: 009abe70
void* S_00526640::vf2C(int) { return this; }
