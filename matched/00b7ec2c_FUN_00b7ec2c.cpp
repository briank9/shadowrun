// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b7ec2c(int); };

// FUNCTION: 00b7ec2c
void S::FUN_00b7ec2c(int a)
{
    Callee(this, a);
}
