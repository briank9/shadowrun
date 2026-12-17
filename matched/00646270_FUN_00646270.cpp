// STATUS: MATCH
struct S00646270 {
    unsigned a;
    unsigned b;
    unsigned c;
    unsigned d;
    unsigned e;
    S00646270* Init();
};
// FUNCTION: 00646270
S00646270* S00646270::Init() {
    *(volatile unsigned*)&d = 0x80000000;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    return this;
}
