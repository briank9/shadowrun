// STATUS: MATCH
// DOES: [Game modes] Returns the number of human players of both teams together, or zero when one of the teams is missing.
struct Tbl {
    unsigned Resolve(int i);
    int CountMatching(unsigned h);
    int Sum2();
};

// FUNCTION: 0075b160
int Tbl::Sum2() {
    int sum = 0;
    int i = 0;
    do {
        unsigned h = Resolve(i);
        if (h == 0) return 0;
        int c = CountMatching(h);
        sum = sum + c;
        i = i + 1;
    } while (i < 2);
    return sum;
}
