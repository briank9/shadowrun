// DOES: [Core] Error handler of another function: releases the 52 byte elements it had already copied in an array and throws the error on.
// FUNCTION: 008a79da
// FLAGS: /Od /Gy
extern void __stdcall Cleanup(void* a, void* b);
extern void __stdcall Raise(int a, int b);
void CatchStub(void* a, void* b) {
    Cleanup(a, b);
    Raise(0, 0);
}
