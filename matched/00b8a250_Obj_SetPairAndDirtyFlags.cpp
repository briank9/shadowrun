// STATUS: 27.3% the two float stores are kept in order but the first flag OR is hoisted and loaded via mov eax,2 (original: immediate OR after the stores, and the second OR kept) | improved from 21.3% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
struct Obj {
    char pad_0[0x98];
    unsigned f98;
    char pad_9c[0xb4 - 0x9c];
    volatile float fb4;
    volatile float fb8;
    char pad_bc[0xc8 - 0xbc];
    volatile unsigned fc8;

    void SetPairAndDirtyFlags(float a, float b);
};

// FUNCTION: 00b8a250
void Obj::SetPairAndDirtyFlags(float a, float b) {
    fb4 = a;
    fb8 = b;
    unsigned* p = &f98;
    *p = *p | 2;
    fc8 |= 1;
    *p = *p | 2;
}
