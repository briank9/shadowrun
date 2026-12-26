// STATUS: MATCH (automatch: template thisstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls 00b7e65b with the object and the argument.
// NAME: Xui_Call_00b7e65b
struct S;
void __stdcall Callee(S*, int);
struct S { void FUN_00b7ec2c(int); };

// FUNCTION: 00b7ec2c
void S::FUN_00b7ec2c(int a)
{
    Callee(this, a);
}
