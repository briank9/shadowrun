// STATUS: MATCH
// FUN_008a0410 (20 bytes): *out = this->v - (n << 5)
struct S {
    int v;
    void FUN_008a0410(int* out, int n);
};

// FUNCTION: 008a0410
void S::FUN_008a0410(int* out, int n) { int r = v - ((n ? n : n) << 5); *(out ? out : out) = r; }
