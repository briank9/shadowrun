// STATUS: MATCH (automatch: twin of 0060bba0)
// DOES: [AI] Returns the float at offset 0x70 of the object.
struct Accessor_GetFloat70_Obj {
    float FUN_0076e910();
};
// FUNCTION: 0076e910
float Accessor_GetFloat70_Obj::FUN_0076e910() { return *(float*)((char*)this + 0x70); }
