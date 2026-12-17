// STATUS: 73.1% sign-bit compares: original uses fldz/fcom [mem] and byte ORs (or al,dl) with d in ecx
// FLAGS: /O2 /Gy
struct SignBits {
    float v[4];
    unsigned int Fn(unsigned int f);
};

// FUNCTION: 00afcca0
unsigned int SignBits::Fn(unsigned int f) {
    int a = (v[0] < 0.0f) ? 8 : 0;
    int b = (v[1] < 0.0f) ? 4 : 0;
    int c = (v[2] < 0.0f) ? 2 : 0;
    int d = (v[3] < 0.0f) ? 1 : 0;
    unsigned int r = (unsigned int)(a | b | c | d);
    return ((r & 0xe) << 4) | ((f >> 28) & 8);
}
