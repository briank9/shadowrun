// STATUS: 88.5% (temp register edx vs ecx; several forms tried)
struct Dst { int x; int a; int b; int c; };
struct Src { char pad_0[3]; unsigned char n; void Apply(Dst* d); };
// FUNCTION: 00ad3060
void Src::Apply(Dst* d) {
    int k = n;
    d->b += k;
    d->c += k;
    int t = k * 3;
    d->a += t << 4;
}
