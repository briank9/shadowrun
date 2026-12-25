// STATUS: MATCH
// DOES: [Containers] Fills a range of 16-byte entries with copies of one value.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 008461e0
struct Rec {
    int a;
    int b;
    double c;
};

void Vec_CopyThreeFields(Rec* d, Rec* e, Rec* s)
{
    for (; d != e; ++d) {
        d->a = s->a;
        d->b = s->b;
        d->c = s->c;
    }
}
