// STATUS: MATCH
// DOES: [Weapons] Stores the given values at offsets 4, 0xc and 8 of the object, copies 8 values of a 32-byte record from the fourth argument to the object (offset 0x10) and returns the object.
struct Src { float f[5]; int i; unsigned char b; int j; };
struct Dst {
    int pad0;
    int a1, a2, a3;
    float f[5];
    int i;
    unsigned char b;
    int j;
    Dst& Set(int x, int y, int z, const Src* s);
};

// FUNCTION: 008cf7d0
Dst& Dst::Set(int x, int y, int z, const Src* s) {
    a1 = x;
    a2 = y;
    a3 = z;
    for (int k = 0; k < 5; k++) f[k] = s->f[k];
    i = s->i;
    b = s->b;
    j = s->j;
    return *this;
}
