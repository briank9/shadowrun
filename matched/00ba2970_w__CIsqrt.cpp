// FLAGS: /O2 /Gy /EHsc
// STATUS: 9.5% x87 sqrt argument (passed in st0) has no C form: callee _CIsqrt gets no visible arg
float __cdecl _CIsqrt(void);

// FUNCTION: 00ba2970
float __stdcall w__CIsqrt(const float* v)
{
    volatile float s = v[1] * v[1] + v[0] * v[0];
    return _CIsqrt();
}
