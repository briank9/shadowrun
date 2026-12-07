// STATUS: 48.6% frame/branch layout differs: original keeps the call block out of line after an xor/jmp null path
// FLAGS: /O1 /Oy- /Gy
int __stdcall Graph_FindPathRecursive(int a, int b, int c, int d, int e);

// FUNCTION: 00b83085
int __stdcall Graph_FindPathIfNonNull(volatile int p, int a, int b, int c)
{
    int r;
    if (p == 0) {
        r = 0;
    } else {
        r = Graph_FindPathRecursive(p, p, a, b, c);
    }
    return r;
}
