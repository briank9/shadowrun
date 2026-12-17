// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b8619d(int); };

// FUNCTION: 00b8619d
void S::FUN_00b8619d(int a)
{
    Callee(this, a);
}
