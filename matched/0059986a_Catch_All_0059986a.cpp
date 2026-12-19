// FUNCTION: 0059986a
extern void __stdcall DestroyRange(int a, int b);
extern void __stdcall Rethrow(int a, int b);
void __cdecl CatchAll(int base, int count, int* ctx) {
    int off = count * 36;
    DestroyRange(base + off, ctx[2] + off);
    Rethrow(0, 0);
}
