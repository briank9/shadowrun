// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Adds one byte to a buffer.
// NAME: XuiByteBuffer_AppendByte
void __stdcall Callee3_00b9faea(int a, unsigned* b, int c);
// FUNCTION: 00b9faea
void __stdcall FUN_00b9faea(int a1, unsigned a2) {
    Callee3_00b9faea(a1, &a2, 1);
}
