// STATUS: MATCH
struct W6Hold {
    char pad_0[6];
    unsigned short w;   // +6
    int Get() const;
};

// FUNCTION: 00ac3220
int W6Hold::Get() const
{
    return w & 0x3fff;
}
