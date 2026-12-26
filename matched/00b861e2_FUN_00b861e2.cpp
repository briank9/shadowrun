// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Buffer_AppendRangeBytes (00b9fbc3) with the object and the argument.
// NAME: Xui_Call_Buffer_AppendRangeBytes
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b861e2(int); };

// FUNCTION: 00b861e2
void S::FUN_00b861e2(int a)
{
    Callee(this, a);
}
