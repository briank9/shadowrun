// STATUS: MATCH
// FUNCTION: 00a925a0
struct E8Rec {
    int a;
    int b;
};
struct Ring8Take {
    E8Rec* data;
    int count;
    E8Rec* Take(int n);
};
E8Rec* Ring8Take::Take(int n) {
    int old = count;
    count = old + n;
    return data + old;
}
