// STATUS: 47.4% original does `or [p+off], dl` with off kept in ecx and adds eax,ecx after; ours folds the address first (add before the or)
struct S {
    char pad_0[0x1c];
    unsigned char* f_1c;
    unsigned char* FUN_0095a390(int off, unsigned char v);
};

// FUNCTION: 0095a390
unsigned char* S::FUN_0095a390(int off, unsigned char v) {
    unsigned char* p = f_1c;
    unsigned char* q = p + off;
    *q |= v;
    return q;
}
