// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Stream_WriteBigEndianDword (00b9facd) with the object and the argument.
// NAME: Xui_Call_Stream_WriteBigEndianDword
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b8619d(int); };

// FUNCTION: 00b8619d
void S::FUN_00b8619d(int a)
{
    Callee(this, a);
}
