// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Wrap_AssignWStrField4 (00ba23a7) with the object and the argument.
// NAME: Xui_Call_Wrap_AssignWStrField4
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00ba23fa(int); };

// FUNCTION: 00ba23fa
void S::FUN_00ba23fa(int a)
{
    Callee(this, a);
}
