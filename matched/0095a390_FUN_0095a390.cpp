// STATUS: MATCH
// DOES: [Animation] Sets the given bits in the chosen byte of the array at offset 0x1c.
template<class T> inline T J_(T x){ return x ? x : x; }

struct S {
    char pad_0[0x1c];
    unsigned char* f_1c;
    unsigned char* FUN_0095a390(int off, unsigned char v);
};

// FUNCTION: 0095a390
unsigned char* S::FUN_0095a390(int off, unsigned char v) {
    unsigned char* p = f_1c;
    int o = off;
    p[o] |= v;
    return p + J_(o);
}
