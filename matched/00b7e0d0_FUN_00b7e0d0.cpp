// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b7e0d0(int); };

// FUNCTION: 00b7e0d0
void S::FUN_00b7e0d0(int a)
{
    Callee(this, a);
}
