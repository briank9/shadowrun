// STATUS: MATCH (automatch: twin of 00958d70)
// DOES: [Audio] Returns the value at +0x70 of the object; virtual function 07 in the vtable 00f65890 and 2 more classes.
// NAME: Wwise_GetValue_70_009dac90
// sr::srAIStimulus::vf09
struct S_00958d70 { int vf09(); };
// FUNCTION: 009dac90
int S_00958d70::vf09() { return *(int*)((char*)this + 0x70); }
