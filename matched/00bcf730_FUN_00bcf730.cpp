// STATUS: MATCH (static noinline register-ABI callee: data in ecx, channel in eax, float returned in xmm0)
// DOES: [Math] Returns the value in eax times the fourth argument plus the second argument times the third argument plus the first argument.
// NAME: Get_Computed_00bcf730

// FUNCTION: 00bcf730
static __declspec(noinline) float Image_GetTexel(const float* data, int x, int y, int w, int h, int c)
{
    return data[(c * h + y) * w + x];
}

float caller_get(const float* d, int x, int y, int w, int h, int c)
{
    return Image_GetTexel(d, x, y, w, h, c) * 2.0f;
}
