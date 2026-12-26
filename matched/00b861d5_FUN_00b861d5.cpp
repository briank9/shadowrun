// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Stream_WriteShortString (00b9fb7e) with the object and the argument.
// NAME: Xui_Call_Stream_WriteShortString
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b861d5(int); };

// FUNCTION: 00b861d5
void S::FUN_00b861d5(int a)
{
    Callee(this, a);
}
