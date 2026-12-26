// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Text] Writes a formatted text into a buffer.
// NAME: XuiString_Format
int __cdecl Callee_bd820c(int, int, int*);

// FUNCTION: 00b883cf
int __cdecl w__vswprintf(int a, int b, int c) {
    return Callee_bd820c(a, b, &c);
}
