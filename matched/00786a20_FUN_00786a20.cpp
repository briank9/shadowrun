// STATUS: MATCH (automatch: twin of 0070bd30)
// DOES: [Core] Returns the 32-bit value at offset 0x2e0 of the object.
// sr::srLightManager::vf34
struct S_0070bd30 { int vf34(); };
// FUNCTION: 00786a20
int S_0070bd30::vf34() { return *(int*)((char*)this + 0x2e0); }
