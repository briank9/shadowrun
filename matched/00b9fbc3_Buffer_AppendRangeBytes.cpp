// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Adds a block of memory, given by address and size, to a buffer.
// NAME: XuiByteBuffer_AppendBlock
void __stdcall Buffer_AppendBytes(int buf, int a, int b);

// FUNCTION: 00b9fbc3
void __stdcall Buffer_AppendRangeBytes(int buf, int* pair) {
  Buffer_AppendBytes(buf, pair[0], pair[1]);
}
