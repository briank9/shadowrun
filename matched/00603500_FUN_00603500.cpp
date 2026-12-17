// STATUS: MATCH
struct W {
    void Init(int a, int b);
    W* Wrap(int a, int b, int c);
};
// FUNCTION: 00603500
W* W::Wrap(int a, int b, int c) {
    Init(a, b);
    return this;
}
