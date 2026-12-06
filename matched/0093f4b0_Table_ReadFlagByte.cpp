// STATUS: MATCH
struct FlagEntry {
    char pad_0[4];
    char flag;
    char pad_5[3];
};
struct Table {
    char pad_0[0x86c];
    FlagEntry* entries;
    char ReadFlagByte(int index);
};

// FUNCTION: 0x0093f4b0
char Table::ReadFlagByte(int index)
{
    return ((char*)this->entries)[4 + index * 8];
}
