// STATUS: MATCH
// DOES: [Menus] Stores the number kept with an entry of the party list.
// Table entry setter: entry[idx] (0x418-byte stride, field at +0x414) = value, sets the flag word.
struct TableObj {
    char pad_0[0xc];
    int base;
    int SetEntryField(int* key, unsigned int* flag);
};

// FUNCTION: 0043d8a0
int TableObj::SetEntryField(int* key, unsigned int* flag) {
    if (base != 0) {
        *(int*)(key[0] * 0x418 + 0x414 + base) = key[1];
        *flag = 1;
    }
    return 0;
}
