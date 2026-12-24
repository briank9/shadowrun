// STATUS: MATCH
// DOES: [Math] Replaces each number in a list, from the last to the second, by its difference from the number before it.
// COMPILER: RTM
// FLAGS: /O2 /Gy
// FUNCTION: 00aa36c0
void backwardDiff(float* a, int n)
{
    float* p = a + n - 1;
    for (unsigned int i = 1; i < (unsigned int)n; i++) {
        float t = p[-1];
        float u = p[0];
        p[0] = u - t;
        p--;
    }
}
