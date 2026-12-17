// STATUS: MATCH
struct IdxTable {
    char pad_0[0xc];
    unsigned char* f_c;
    char pad_10[0x28 - 0x10];
    char* f_28;
    char* Elem(int idx);
};

// FUNCTION: 00acbe10
char* IdxTable::Elem(int idx)
{
    return f_28 + 0x30 + (f_c[idx] << 5);
}
