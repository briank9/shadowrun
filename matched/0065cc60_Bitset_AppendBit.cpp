// STATUS: 36.2% (returns this; original keeps the flag in esi and computes cur>>3 before the flag test)
struct Bitset {
    char pad_0[8];
    unsigned char* data;
    char pad_c[8];
    unsigned cursor;
    unsigned limit;
    char pad_1c[0x15];
    unsigned char full;
    Bitset* AppendBit(char* flag);
};

// FUNCTION: 0065cc60
Bitset* Bitset::AppendBit(char* flag)
{
    unsigned cur = cursor;
    unsigned char* pf = &full;
    *pf = *pf | (limit - cur < 1);
    if (*pf == 0) {
        if (*flag != 0) {
            unsigned char* p = data + (cur >> 3);
            *p = *p | ('\x01' << ((unsigned char)cur & 7));
        }
        cursor = cursor + 1;
    }
    return this;
}
