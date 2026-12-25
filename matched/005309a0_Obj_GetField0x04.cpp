// STATUS: MATCH
// DOES: [Rendering] Returns the 32-bit value at offset 4 of the object; used by ShaderEffect_FindTexture and ShaderDescription::AddSampler.
struct Obj_GetField0x04_Obj {
    unsigned int Obj_GetField0x04();
};
// FUNCTION: 005309a0
unsigned int Obj_GetField0x04_Obj::Obj_GetField0x04() { return *(unsigned int*)((char*)this + 0x4); }
