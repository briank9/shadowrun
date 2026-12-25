// STATUS: MATCH
// NAME: ErrorList::RemoveLast
// DOES: [Debug] Removes the last text from a list of error texts.
struct S { char pad_[0x214]; unsigned char tab[0x6400]; int n;
    void Dec(); };
// FUNCTION: 0048e5e0
void S::Dec() {
    --n;
    tab[n << 8] = 0;
}
