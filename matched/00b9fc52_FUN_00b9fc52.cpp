// STATUS: 30.8% byte-swap of a 16-bit field; original keeps the word in ax/cx (mov ch,al; mov cl,ah)
// FLAGS: /O1 /Gy
union WordBytes {
    unsigned short w;
    struct { unsigned char lo; unsigned char hi; } b;
};
struct WordHolder {
    char pad_0[0x14];
    unsigned short w_14;
    unsigned short FUN_00b9fc52() const;
};

// FUNCTION: 00b9fc52
unsigned short WordHolder::FUN_00b9fc52() const
{
    WordBytes d;
    d.w = w_14;
    return (unsigned short)((d.b.lo << 8) | d.b.hi);
}
