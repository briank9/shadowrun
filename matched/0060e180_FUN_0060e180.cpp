// STATUS: MATCH
// FUN_0060e180 (20 bytes): returns (this->v & mask) == mask (as int, the original returns it through eax)
struct S {
    unsigned v;
    int FUN_0060e180(unsigned m);
};

// FUNCTION: 0060e180
int S::FUN_0060e180(unsigned m) { return (v & m) == m; }
