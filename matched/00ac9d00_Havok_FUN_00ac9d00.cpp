// STATUS: MATCH
// FLAGS: /O2 /Gy
struct H5 { int v[5]; };

// FUNCTION: 00ac9d00
void Havok_CopyBackward5(H5* dst, const H5* src, int n)
{
    for (int i = n - 1; i >= 0; --i)
        dst[i] = src[i];
}
