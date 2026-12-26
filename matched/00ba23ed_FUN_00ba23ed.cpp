// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Struct_CopyAssignVec14 (00ba2820) with the object and the argument.
// NAME: Xui_Call_Struct_CopyAssignVec14
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00ba23ed(int); };

// FUNCTION: 00ba23ed
void S::FUN_00ba23ed(int a)
{
    Callee(this, a);
}
