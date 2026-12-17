// STATUS: MATCH
struct Table1c8 {
    char pad_0[0x1c8];
    unsigned int* data;

    unsigned int GetDwordAt(int idx);
};

// FUNCTION: 00802f90
unsigned int Table1c8::GetDwordAt(int idx)
{
    return data[idx];
}
