// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Callee_00427720(int arg);

// FUNCTION: 00bb3ca6
void __stdcall FUN_00bb3ca6(int, int b)
{
    Callee_00427720(b);
}
