// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b7e0c3(int); };

// FUNCTION: 00b7e0c3
void S::FUN_00b7e0c3(int a)
{
    Callee(this, a);
}
