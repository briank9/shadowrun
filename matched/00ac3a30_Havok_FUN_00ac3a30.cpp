// STATUS: 26.7% (original passes the product in st0 to a register-ABI x87 callee; no C form found)
// FLAGS: /O2 /Gy /EHsc
// Multiplies two floats, passes the product to a stdcall float helper and returns its result.
float __stdcall FUN_009898fc(float x);

// FUNCTION: 00ac3a30
float __cdecl FUN_00ac3a30(float a, float b)
{
    a = a * b;
    return FUN_009898fc(a);
}
