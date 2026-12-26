// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Variant_InitTypeEightVec4 (00b86233) with the object and the argument.
// NAME: Xui_Call_Variant_InitTypeEightVec4_00b749d7
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b749d7(int); };

// FUNCTION: 00b749d7
void S::FUN_00b749d7(int a)
{
    Callee(this, a);
}
