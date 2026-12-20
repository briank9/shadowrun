// STATUS: 15.1% improved from 13.2% (46 vs 53B). Uses while (first != last) { *--dend = *--last; } with E58::operator=.
struct E58 {
    int a, b, c, d;
    E58& operator=(const E58& o) { a = o.a; b = o.b; c = o.c; return *this; }
};
// FUNCTION: 0058d5d0
void __cdecl FUN_0058d5d0(E58* first, E58* last, E58* dend)
{
    while (first != last) {
        *--dend = *--last;
    }
}
