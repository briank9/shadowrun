// STATUS: MATCH
// DOES: [Reflection] Calls Serialize_CopyBufferAttr (00b4d3a0) and calls Serialize_CopyBufferAttr (00b4d3a0) with 8 arguments.
// NAME: Havok_Call_Serialize_CopyBufferAttr_00aa0a00
// cdecl (2 args): two calls to a 4-arg cdecl helper, Helper(a1, K1, a2, K2) with K pairs as the addresses of globals.
void __cdecl Helper_aa0a00(void* a, void* k, void* b, void* c);
extern char g_k1_aa0a00[];
extern char g_k2_aa0a00[];
extern char g_k3_aa0a00[];
extern char g_k4_aa0a00[];
// FUNCTION: 00aa0a00
void Pair_aa0a00(void* a1, void* a2)
{
    Helper_aa0a00(a1, g_k1_aa0a00, a2, g_k2_aa0a00);
    Helper_aa0a00(a1, g_k3_aa0a00, a2, g_k4_aa0a00);
}
