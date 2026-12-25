// STATUS: MATCH
// DOES: [Camera] Copies 8 bytes from the second argument to the given record; does nothing when the first argument is null.
struct Pair { int a; int b; };
// FUNCTION: 0051c060
void __stdcall FUN_0051c060(Pair* d, Pair* s) {
    if (d) {
        d->a = s->a;
        d->b = s->b;
    }
}
