// STATUS: MATCH
// DOES: [Rendering] Locks a part of the vertex buffer for writing (Direct3D Lock); the place is given as a vertex number.
typedef int (__stdcall *VF538)(void* self, int a, int b, int* out, int c);

struct Ob538 {
    char pad_0[4];
    void* p4;            // +0x4: object with a stdcall virtual at slot 11
    char pad_8[8];
    unsigned char b10;   // +0x10: multiplier
    int F(unsigned short a1, unsigned short a2, int a3);
};

// FUNCTION: 00538da0
int Ob538::F(unsigned short a1, unsigned short a2, int a3) {
    int out = 0;
    void* obj = p4;
    VF538 f = (VF538)(*(void***)obj)[11];
    f(obj, a1 * b10, a2 * b10, &out, a3);
    return out;
}
