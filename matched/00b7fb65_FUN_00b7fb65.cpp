// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Variant_SetByKind (00b85eb9) with the object and the argument.
// NAME: Xui_Call_Variant_SetByKind
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b7fb65(int); };

// FUNCTION: 00b7fb65
void S::FUN_00b7fb65(int a)
{
    Callee(this, a);
}
