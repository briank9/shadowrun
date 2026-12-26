// STATUS: MATCH
// DOES: [Containers] Returns the address of +0x30 of the list entry chosen by the byte at the address the value at +0x0c of the object plus the argument (32 bytes each, list at +0x28).
// NAME: Havok_List_GetEntryField_00acbe10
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
