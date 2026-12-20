// STATUS: MATCH
struct Dst { int x; int a; int b; int c; };
struct Src { char pad_0[3]; unsigned char n; void Apply(Dst* d); };
// FUNCTION: 00ad3060
void Src::Apply(Dst* d) {
    int k = n;
    d->b += k;
    int t = k * 3;
    d->a += t << 4;
    d->c += k;
}
