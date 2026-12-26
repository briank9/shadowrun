// STATUS: MATCH (automatch: twin of 00958d70)
// DOES: [Audio] Returns the value at +0x70 of the object.
// NAME: Wwise_GetValue_70_009c7be0
// sr::srAIStimulus::vf09
struct S_00958d70 { int vf09(); };
// FUNCTION: 009c7be0
int S_00958d70::vf09() { return *(int*)((char*)this + 0x70); }
