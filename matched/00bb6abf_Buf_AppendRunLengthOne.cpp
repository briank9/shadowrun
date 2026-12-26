// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Core] Calls Buf_AppendRunLength (00bb67af) with 6 arguments; used by Texture_EncodeBC1Block.
void __stdcall Buf_AppendRunLength(int a, int b, int c, int n, int x, int y);

// FUNCTION: 00bb6abf
void __stdcall Buf_AppendRunLengthOne(int a, int b, int c) {
    Buf_AppendRunLength(a, b, c, 1, 0, 1);
}
