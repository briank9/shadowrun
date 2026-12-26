// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Buffer_AppendBool (00b9fb3d) with the object and the argument.
// NAME: Xui_Call_Buffer_AppendBool
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b861aa(int); };

// FUNCTION: 00b861aa
void S::FUN_00b861aa(int a)
{
    Callee(this, a);
}
