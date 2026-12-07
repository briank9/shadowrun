// FLAGS: /O2 /Oy- /Gy /EHsc
// STATUS: 38.1% x87 sqrt: the sum is in st0 for the cdecl CRT _CIsqrt (no C form for the st0 argument); original keeps v[1]*v[1] on the stack and has an ebp frame
float __cdecl _CIsqrt(void);

// FUNCTION: 00ba2970
float __stdcall w__CIsqrt(const float* v)
{
    volatile float s = v[1] * v[1] + v[0] * v[0];
    return _CIsqrt();
}
