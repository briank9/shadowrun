// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Variant_SetTypeInt (00b85ce4) with the object and the argument.
// NAME: Xui_Call_Variant_SetTypeInt_00b74969
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b74969(int); };

// FUNCTION: 00b74969
void S::FUN_00b74969(int a)
{
    Callee(this, a);
}
