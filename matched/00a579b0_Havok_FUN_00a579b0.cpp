// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00a579b0
void CopyFloatsHavok(float* dst, const float* src, int count)
{
    for (int i = 0; i < count; i++)
        dst[i] = src[i];
}