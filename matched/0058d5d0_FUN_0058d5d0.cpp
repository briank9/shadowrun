// STATUS: 13.2% 16-byte-stride backward copy of 3 dwords; original uses edx=last-dend offset addressing, not matched
struct E58 { int a, b, c, d; };

// FUNCTION: 0058d5d0
void __cdecl FUN_0058d5d0(E58* first, E58* last, E58* dend)
{
    if (first != last) {
        E58* l = last;
        E58* d = dend;
        do {
            E58* s = l - 1;
            l = s;
            d = d - 1;
            d->a = s->a;
            d->b = s->b;
            d->c = s->c;
        } while (l != first);
    }
}
