// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Copies a number of float values.
// NAME: CopyFloats_00a579b0
// FUNCTION: 00a579b0
void CopyFloatsHavok(float* dst, const float* src, int count)
{
    for (int i = 0; i < count; i++)
        dst[i] = src[i];
}