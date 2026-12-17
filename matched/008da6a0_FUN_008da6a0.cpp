// STATUS: MATCH
// Stores 0 then the argument into two dwords and returns this (eax holds this from entry).
struct X {
    int a;
    int b;
    X& Set(int v);
};

// FUNCTION: 008da6a0
X& X::Set(int v) { a = 0; b = v; return *this; }
