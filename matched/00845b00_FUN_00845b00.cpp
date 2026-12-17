// STATUS: MATCH (automatch: twin of 008461e0)
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00845b00
struct Rec {
    int a;
    int b;
    double c;
};

void FUN_00845b00(Rec* d, Rec* e, Rec* s)
{
    for (; d != e; ++d) {
        d->a = s->a;
        d->b = s->b;
        d->c = s->c;
    }
}
