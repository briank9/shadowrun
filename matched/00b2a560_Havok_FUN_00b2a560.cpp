// STATUS: 87.5% partial (see log)
struct K16 { int a; int b; int c; int d;
    void Eq(unsigned char* out, const K16* o); };
// FUNCTION: 00b2a560
void K16::Eq(unsigned char* out, const K16* o) {
    unsigned char r;
    if (a == o->a && b == o->b && d == o->d) r = 1;
    else r = 0;
    *out = r;
}
