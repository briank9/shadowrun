// DOES: [Core] Error handler of another function: destroys the 36 byte elements it had already copied in an array and throws the error on.
// FUNCTION: 0059986a
// FLAGS: /O1 /Gy /MD
extern void __stdcall DestroyRange(int a, int b);
extern void __stdcall Rethrow(int a, int b);
void __cdecl CatchAll(int base, int count, int* ctx) {
    int off = count * 36;
    DestroyRange(base + off, ctx[2] + off);
    Rethrow(0, 0);
}
