// STATUS: MATCH
// DOES: [Compression] Stores the object at +0x00 of the value in eax, stores the object at +0x04 of the value in eax and clears +0x08, +0x0c and +0x10 of the value in eax.
// NAME: Obj_StoreValues_00bb6e76
struct O6e76 { int a, b, c, d, e; };
// FUNCTION: 00bb6e76
static __declspec(noinline) void Set6e76(O6e76* p, int v) {
    p->a = v;
    p->b = v;
    p->c = 0;
    p->d = 0;
    p->e = 0;
}
void Use6e76(O6e76* p) { Set6e76(p, 1); }
