// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the argument (64 bytes each, list at +0x16bc of the object).
// NAME: Havok_List_GetEntryField_00af6430
struct Entry {
    int val;
    int pad[15];
};

struct Obj {
    char pad[0x16bc];
    Entry arr[1];
    int Get(int i);
};

// FUNCTION: 00af6430
int Obj::Get(int i) {
    return arr[i].val;
}
