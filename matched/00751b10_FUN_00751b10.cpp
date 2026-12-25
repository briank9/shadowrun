// STATUS: MATCH (automatch: twin of 0070bcb0)
// DOES: [Core] Returns the 32-bit value at offset 0x2cc of the object.
// sr::srLightManager::vf0C
struct S_0070bcb0 { int vf0C(); };
// FUNCTION: 00751b10
int S_0070bcb0::vf0C() { return *(int*)((char*)this + 0x2cc); }
