// FUNCTION: 00bc6720
struct Cnt6720 {
    int v;
    Cnt6720& Adj(int n);
};
Cnt6720& Cnt6720::Adj(int n) {
    v += (0 - n) * 4;
    return *this;
}
