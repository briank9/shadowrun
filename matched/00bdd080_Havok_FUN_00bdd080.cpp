// STATUS: MATCH
// FUNCTION: 00bdd080
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes the head of the solver command 0x19, for a chain of constraints: number of links, size, two strengths and the places of the bodies.
// NAME: hkChainSchema_InitType19
struct Header {
    union {
        float f0;
        struct { unsigned char type; unsigned char pad1; unsigned short count; };
    };
    int size; float f8; float fc;
    void Init(int n, const int* src, float a, float b);
};
void Header::Init(int n, const int* src, float a, float b) {
    f0 = (float)(f0 + 1.1920928955078125e-07);
    f8 = a;
    fc = b;
    unsigned short us = (unsigned short)n;
    type = 0x19;
    count = us;
    size = (us * 0x134 + 0x33) & -16;
    int* dst = (int*)((char*)this + us * 0x130 + 0x20);
    for (int i = 0; i < n + 1; ++i) {
        *dst++ = *src++;
    }
}
