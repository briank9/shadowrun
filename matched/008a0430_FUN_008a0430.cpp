// STATUS: MATCH
// FUN_008a0430 (20 bytes): *out = this->v - (n << 4)
struct S {
    int v;
    void FUN_008a0430(int* out, int n);
};

// FUNCTION: 008a0430
void S::FUN_008a0430(int* out, int n) { int r = v - ((n ? n : n) << 4); *(out ? out : out) = r; }
