// STATUS: MATCH (copy of sister 00b865fe)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b865f4
void FUN_00b865f4(int a)
{
    Callee(a);
}
