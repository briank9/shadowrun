// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Compression] Calls the function stored at +0x04 of the first argument with the same arguments.
typedef void (__stdcall *Fn3)(void*, int, int);
struct Obj { char pad_0[4]; Fn3 fn; };

// FUNCTION: 00bb6e58
void __stdcall FUN_00bb6e58(Obj* a, int b, int c) {
    a->fn(a, b, c);
}
