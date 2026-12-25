// STATUS: MATCH (automatch: twin of 00958d70)
// DOES: [Shared] Returns the 32-bit value at offset 0x70 of the object.
// sr::srAIStimulus::vf09
struct S_00958d70 { int vf09(); };
// FUNCTION: 00882b30
int S_00958d70::vf09() { return *(int*)((char*)this + 0x70); }
