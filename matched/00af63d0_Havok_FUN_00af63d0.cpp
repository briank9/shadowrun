// STATUS: MATCH (gen_clusters: F23)
// DOES: [Containers] Returns the value in the list entry chosen by the argument (64 bytes each, list at +0x16ac of the object).
// NAME: Havok_List_GetEntryField_00af63d0
// getter: first int of element i of a 0x40-byte element array at +0x16ac.
struct E { int v[16]; };
struct X {
    char pad_0[0x16ac];
    E e[4];                                            // +0x16ac
    int Get(int i);
};

// FUNCTION: 00af63d0
int X::Get(int i) { return e[i].v[0]; }
