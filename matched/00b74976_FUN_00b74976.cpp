// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Variant_SetTypeInt (00b85d00) with the object and the argument.
// NAME: Xui_Call_Variant_SetTypeInt_00b74976
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b74976(int); };

// FUNCTION: 00b74976
void S::FUN_00b74976(int a)
{
    Callee(this, a);
}
