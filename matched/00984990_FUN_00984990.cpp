// STATUS: MATCH
// Stores two dword arguments into this and returns this.
struct P2 {
    int a;
    int b;
    P2& Set(int x, int y);
};

// FUNCTION: 00984990
P2& P2::Set(int x, int y) { a = x; b = y; return *this; }
