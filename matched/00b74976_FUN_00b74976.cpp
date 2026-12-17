// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b74976(int); };

// FUNCTION: 00b74976
void S::FUN_00b74976(int a)
{
    Callee(this, a);
}
