// STATUS: MATCH
// thiscall: a = arg1, b = arg2, zero c (+8) and d (+0xc); returns this.
struct Quad618 {
    int a;
    int b;
    int c;
    int d;
    Quad618* Init(int x, int y);
};

// FUNCTION: 00618250
Quad618* Quad618::Init(int x, int y) {
    a = x;
    b = y;
    d = 0;
    c = 0;
    return this;
}
