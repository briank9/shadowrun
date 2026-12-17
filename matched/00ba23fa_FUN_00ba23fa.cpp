// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00ba23fa(int); };

// FUNCTION: 00ba23fa
void S::FUN_00ba23fa(int a)
{
    Callee(this, a);
}
