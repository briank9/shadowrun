// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Variant_SetTypeVec3 (00b85e16) with the object and the argument.
// NAME: Xui_Call_Variant_SetTypeVec3_00b749bd
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b749bd(int); };

// FUNCTION: 00b749bd
void S::FUN_00b749bd(int a)
{
    Callee(this, a);
}
