// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Copies a number of 8-byte entries, last one first.
// NAME: Copy8Backwards_00a611d0
struct E8 { int lo; int hi; };

// FUNCTION: 00a611d0
void CopyDown8(E8* dst, const E8* src, int n)
{
    if (n - 1 < 0) return;
    for (int i = n - 1; i >= 0; --i) { E8 t = src[i]; dst[i] = t; }
}
