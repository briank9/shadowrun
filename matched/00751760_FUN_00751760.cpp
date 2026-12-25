// STATUS: MATCH (automatch: twin of 0070bd00)
// DOES: [Core] Returns the 32-bit value at offset 0x2d0 of the object.
// sr::srLightManager::vf18
struct S_0070bd00 { int vf18(); };
// FUNCTION: 00751760
int S_0070bd00::vf18() { return *(int*)((char*)this + 0x2d0); }
