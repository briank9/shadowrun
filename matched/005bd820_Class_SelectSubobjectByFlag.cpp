// STATUS: MATCH
// DOES: [AI] Returns one of two records: that at offset 0x110 when both flags at offsets 0x442 and 0x444 are off, else that at offset 0xe0.
struct SubobjClass {
    char pad_0[0xe0];
    char sub_e0[0x30];
    char pad_110[0x444 - 0x110];
    unsigned char flag_444;
    bool Check();
    void* SelectSubobjectByFlag();
};
// FUNCTION: 005bd820
void* SubobjClass::SelectSubobjectByFlag()
{
    bool c = Check();
    if (c) return (char*)this + 0xe0;
    if (flag_444 == c) return (char*)this + 0x110;
    return (char*)this + 0xe0;
}
