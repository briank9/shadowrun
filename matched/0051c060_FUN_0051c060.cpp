// STATUS: MATCH
struct Pair { int a; int b; };
// FUNCTION: 0051c060
void __stdcall FUN_0051c060(Pair* d, Pair* s) {
    if (d) {
        d->a = s->a;
        d->b = s->b;
    }
}
