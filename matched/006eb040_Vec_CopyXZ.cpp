// STATUS: MATCH
// DOES: [Particles] Copies the first float of the third argument to offset 0 of the given record and copies the float at offset 8 of the third argument to offset 4 of the given record.
// FUNCTION: 006eb040
void __stdcall Vec_CopyXZ(float* dst, int a1, const float* src, int a3, int a4, int a5, int a6, int a7)
{
    dst[0] = src[0];
    dst[1] = src[2];
}
