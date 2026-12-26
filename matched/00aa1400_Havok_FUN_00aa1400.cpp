// STATUS: MATCH
// DOES: [Reflection] Calls Serialize_CopyBufferAttr (00b4d3a0) with the first argument, the text "keys", the second argument and the text "keyFrames".
// NAME: Havok_Call_Serialize_CopyBufferAttr_00aa1400
extern char g_00f335cc[];
extern char g_00fd1f88[];
void __cdecl Callee_b4d3a0(int a, int b, int c, int d);

// FUNCTION: 00aa1400
void Fn_aa1400(int a, int b) {
  Callee_b4d3a0(a, ((int)g_00f335cc), b, ((int)g_00fd1f88));
}
