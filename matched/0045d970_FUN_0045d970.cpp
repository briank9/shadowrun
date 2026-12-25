// STATUS: MATCH
// DOES: [Core] Creates a copy of a pair of shared texts at a given address, unless the address is null.
// FLAGS: /O2 /Gy /EHsc /c /nologo
typedef void (__stdcall *Free45d970)(void*);
extern Free45d970 g_45d970_free;     // [0x198b288]
struct Pair45d970 { void* a; void* b; };

// FUNCTION: 0045d970
void Fn45d970(Pair45d970* out, Pair45d970* in) {
    if (out == 0) return;
    Free45d970 f = g_45d970_free;
    void* t = in->a;
    out->a = t;
    if (t) f((char*)t - 4);
    t = in->b;
    out->b = t;
    if (t) f((char*)t - 4);
}
