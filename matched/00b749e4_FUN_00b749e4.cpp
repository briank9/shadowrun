// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Variant_SetTypeObj (00b85e7a) with the object and the argument.
// NAME: Xui_Call_Variant_SetTypeObj
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b749e4(int); };

// FUNCTION: 00b749e4
void S::FUN_00b749e4(int a)
{
    Callee(this, a);
}
