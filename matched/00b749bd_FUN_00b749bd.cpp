// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b749bd(int); };

// FUNCTION: 00b749bd
void S::FUN_00b749bd(int a)
{
    Callee(this, a);
}
