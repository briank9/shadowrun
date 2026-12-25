// STATUS: MATCH (autostub)
// DOES: [AI] Returns the 32-bit value at offset 0x70 of the object; virtual function 9 of sr::srAIStimulus.
// sr::srAIStimulus::vf09
struct S_00958d70 { int vf09(); };
// FUNCTION: 00958d70
int S_00958d70::vf09() { return *(int*)((char*)this + 0x70); }
