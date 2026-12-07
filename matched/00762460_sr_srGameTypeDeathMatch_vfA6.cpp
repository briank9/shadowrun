// STATUS: MATCH
struct Finder {
    int value;
    int Lookup(int id);
};

struct srGameTypeDeathMatch {
    char pad_0[0x5b];
    unsigned char flag_5b;
    void SetCurrentRef(int r);
    void vfA6(unsigned v);
};

// FUNCTION: 00762460
void srGameTypeDeathMatch::vfA6(unsigned v) {
    if (flag_5b == 0 && (short)v != 0) {
        Finder f;
        f.value = 0;
        int r = f.Lookup(v);
        if (r != 0) {
            SetCurrentRef(r);
        }
    }
}
