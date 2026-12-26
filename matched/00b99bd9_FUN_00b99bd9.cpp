// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Variant_ToWideString (00b86254) with the object and the argument.
// NAME: Xui_Call_Variant_ToWideString
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b99bd9(int); };

// FUNCTION: 00b99bd9
void S::FUN_00b99bd9(int a)
{
    Callee(this, a);
}
