// STATUS: MATCH
struct Rng {
    int pad0;
    int a4;
    int pad8;
    int c;
    int Count();
};

// FUNCTION: 00859320
int Rng::Count() {
    int a = a4;
    if (a == 0) return 0;
    return (c - a) / 12;
}
