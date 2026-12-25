// STATUS: MATCH (automatch: twin of 0070bd10)
// DOES: [Core] Returns the 32-bit value at offset 0x320 of the object.
// sr::srLightManager::vf30
struct S_0070bd10 { int vf30(); };
// FUNCTION: 006eea40
int S_0070bd10::vf30() { return *(int*)((char*)this + 0x320); }
