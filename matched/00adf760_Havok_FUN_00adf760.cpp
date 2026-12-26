// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Copies a number of 48-byte entries, last one first.
// NAME: Copy48Backwards_00adf760
struct E48adf { int v[12]; };

// FUNCTION: 00adf760
void CopyBackAdf(E48adf* dst, E48adf* src, int n) {
    int i = n - 1;
    while (i >= 0) {
        dst[i] = src[i];
        i = i - 1;
    }
}
