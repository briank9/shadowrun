// FLAGS: /O1 /Gy
// STATUS: MATCH
void __stdcall Api_00bb31c0(int a, int b, int c, int d, int e);

// FUNCTION: 00bb3241
void __stdcall FUN_00bb3241(int a, int b, int c, int d)
{
    Api_00bb31c0(a, b, c, d, -1);
}
