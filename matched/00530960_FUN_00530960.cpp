// STATUS: MATCH
// DOES: [Rendering] Returns the first 32-bit value of the object; used by ShaderTechniqueDescription_AddPass.
struct Getter_ReadFirst {
    unsigned int FUN_00530960();
};
// FUNCTION: 00530960
unsigned int Getter_ReadFirst::FUN_00530960() { return *(unsigned int*)this; }
