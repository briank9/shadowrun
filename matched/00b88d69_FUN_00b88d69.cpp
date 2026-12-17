// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b88d69(int); };

// FUNCTION: 00b88d69
void S::FUN_00b88d69(int a)
{
    Callee(this, a);
}
