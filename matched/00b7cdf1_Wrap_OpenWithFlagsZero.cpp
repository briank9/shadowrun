// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Open_Flags4(int, int, int, int);

// FUNCTION: 00b7cdf1
int __stdcall Wrap_OpenWithFlagsZero(int a, int b, int c) {
    return Open_Flags4(a, b, c, 0);
}
