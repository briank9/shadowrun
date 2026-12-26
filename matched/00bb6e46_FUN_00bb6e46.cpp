// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Compression] Calls the function stored behind the first argument with the same arguments.
// Calls the function pointer stored in the first argument object with (a, b, c), stdcall (XUI-region wrapper, no tail jump).
typedef void (__stdcall* FP)(void*, int, int);
struct H {
    FP fn;
};

// FUNCTION: 00bb6e46
void __stdcall FUN_00bb6e46(H* a, int b, int c) { a->fn(a, b, c); }
