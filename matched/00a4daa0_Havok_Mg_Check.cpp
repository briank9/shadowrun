// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Mg {
    char pad_0[8];
    int limit;
    int Probe(int a, int b);
    void Note(int x);
    int Check(int a, int b);
};

// FUNCTION: 00a4daa0
int Mg::Check(int a, int b)
{
    int r = Probe(a, b);
    if (r <= limit) {
        Note(r);
        return 0;
    }
    return 1;
}
