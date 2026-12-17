// FLAGS: /O1 /Gy
// STATUS: MATCH
typedef void (__stdcall *Fn3)(void*, int, int);
struct Obj { char pad_0[4]; Fn3 fn; };

// FUNCTION: 00bb6e58
void __stdcall FUN_00bb6e58(Obj* a, int b, int c) {
    a->fn(a, b, c);
}
