// STATUS: MATCH (automatch: twin of 0048fb60)
struct Setter {
    char pad_0[4];
    char b4;
    char pad_5[0x3f];
    int f44;
    Setter* CopyField44(int p);
};
// FUNCTION: 004d4e60
Setter* Setter::CopyField44(int p) {
    int* q;
    if (p != 0) {
        q = (int*)(p + 0x44);
    } else {
        q = (int*)p;
    }
    int v = *q;
    f44 = v;
    b4 = 0;
    return this;
}
