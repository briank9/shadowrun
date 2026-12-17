// STATUS: MATCH
struct Havok_Strided {
    char pad_0[6];
    unsigned short count6;
    char* Slot32(void);
};

// FUNCTION: 00acbdc0
char* Havok_Strided::Slot32(void)
{
    return (char*)this + 0x30 + (count6 << 5);
}
