// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Finds the number of a texture page of a font, or -1.
// NAME: XuiFont_FindPage
struct KeyRec {
    int key;
};
struct Table {
    char pad_0[0x40];
    KeyRec** items;
    unsigned short count;
    int FindIndexByKey(int* k);
};
// FUNCTION: 00ba7de6
int Table::FindIndexByKey(int* k) {
    int i;
    for (i = 0; i < count; i++) {
        if (*k == items[i]->key) {
            return i;
        }
    }
    return -1;
}
