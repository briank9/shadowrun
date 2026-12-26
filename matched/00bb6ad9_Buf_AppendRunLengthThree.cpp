// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Core] Calls Buf_AppendRunLength (00bb67af) with 6 arguments; used by Texture_EncodeBC1Block.
void __stdcall Buf_AppendRunLength(int a, int b, int c, int n, int x, int y);

// FUNCTION: 00bb6ad9
void __stdcall Buf_AppendRunLengthThree(int a, int b, int c) {
    Buf_AppendRunLength(a, b, c, 3, 0, 1);
}
