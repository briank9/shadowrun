// STATUS: MATCH (static noinline register-ABI callee: data in ecx, channel in eax, value in xmm0)
// DOES: [Image] Sets a value of a picture that is stored channel after channel.
// NAME: Image_SetPlaneValue

// FUNCTION: 00bcf710
static __declspec(noinline) void Image_SetTexel(float* data, int x, int y, int w, int h, int c, float v)
{
    data[(c * h + y) * w + x] = v;
}

void caller_set(float* d, int x, int y, int w, int h, int c, float v)
{
    Image_SetTexel(d, x, y, w, h, c, v);
}
