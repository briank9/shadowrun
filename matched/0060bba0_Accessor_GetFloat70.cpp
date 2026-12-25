// STATUS: MATCH
// DOES: [Animation] Returns the float at offset 0x70 of the object; used by sr::Biped::FootIkRaycastInterface::castRay.
struct Accessor_GetFloat70_Obj {
    float Accessor_GetFloat70();
};
// FUNCTION: 0060bba0
float Accessor_GetFloat70_Obj::Accessor_GetFloat70() { return *(float*)((char*)this + 0x70); }
