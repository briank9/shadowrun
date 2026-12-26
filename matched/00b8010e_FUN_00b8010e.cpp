// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Anim_ForEachTrackSelectKey (00b7ebae) with the object and the argument.
// NAME: Xui_Call_Anim_ForEachTrackSelectKey
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b8010e(int); };

// FUNCTION: 00b8010e
void S::FUN_00b8010e(int a)
{
    Callee(this, a);
}
