// STATUS: MATCH
// DOES: [Reflection] Calls Serialize_CopyBufferAttr (00b4d3a0) and calls Serialize_CopyBufferAttr (00b4d3a0) with 8 arguments.
// NAME: Havok_Call_Serialize_CopyBufferAttr_00aa12d0
extern char Unl6894_k0[];
extern char Unl6894_k1[];
extern char Unl6894_k2[];
extern char Unl6894_k3[];
void __cdecl Unl6894_Reg4(void* a, void* b, void* c, void* d);

// FUNCTION: 00aa12d0
void __cdecl Unl6894_Reg2b(void* p1, void* p2) {
    Unl6894_Reg4(p1, Unl6894_k0, p2, Unl6894_k1);
    Unl6894_Reg4(p1, Unl6894_k2, p2, Unl6894_k3);
}
