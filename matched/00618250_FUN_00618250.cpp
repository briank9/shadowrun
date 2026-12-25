// STATUS: MATCH
// DOES: [Physics] Stores the given values at offsets 0 and 4 of the object, sets the 32-bit values at offsets 0xc and 8 of the object to zero and returns the object.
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
