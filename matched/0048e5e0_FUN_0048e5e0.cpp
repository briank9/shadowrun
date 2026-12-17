// STATUS: MATCH
struct S { char pad_[0x214]; unsigned char tab[0x6400]; int n;
    void Dec(); };
// FUNCTION: 0048e5e0
void S::Dec() {
    --n;
    tab[n << 8] = 0;
}
