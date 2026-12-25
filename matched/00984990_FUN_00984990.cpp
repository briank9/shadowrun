// STATUS: MATCH
// DOES: [Core] Stores the given values at offsets 0 and 4 of the object and returns the object.
// Stores two dword arguments into this and returns this.
struct P2 {
    int a;
    int b;
    P2& Set(int x, int y);
};

// FUNCTION: 00984990
P2& P2::Set(int x, int y) { a = x; b = y; return *this; }
