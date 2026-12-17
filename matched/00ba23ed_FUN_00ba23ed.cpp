// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00ba23ed(int); };

// FUNCTION: 00ba23ed
void S::FUN_00ba23ed(int a)
{
    Callee(this, a);
}
