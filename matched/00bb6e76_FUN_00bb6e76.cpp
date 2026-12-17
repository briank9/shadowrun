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
