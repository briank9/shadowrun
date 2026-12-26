// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Frees memory of the PNG library.
// NAME: png_free
void __stdcall SafeFree_Object(int p);

// FUNCTION: 00bb087c
void __stdcall Buf_FreeIfBothSet(int a, int b) {
    if (a != 0 && b != 0) {
        SafeFree_Object(b);
    }
}
