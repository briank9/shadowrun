// STATUS: MATCH
struct Havok_Flag {
    char pad_0[4];
    int f4;
    unsigned char* Get(unsigned char* out);
};

// FUNCTION: 00a4c830
unsigned char* Havok_Flag::Get(unsigned char* out)
{
    *out = f4 != 0;
    return out;
}
