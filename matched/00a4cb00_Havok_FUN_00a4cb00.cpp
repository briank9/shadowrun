// STATUS: MATCH
// DOES: [Containers] Returns the value at +0x08 of the list entry chosen by the value at +0x08 of the object plus the argument (8 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00a4cb00
// FUN_00a4cb00 (20 bytes, Havok): returns 64-bit element data[off + i + 1]; data at +0, off at +8
struct S {
    unsigned __int64* data;
    int pad_4;
    int off;
    unsigned __int64 FUN_00a4cb00(int i);
};

// FUNCTION: 00a4cb00
unsigned __int64 S::FUN_00a4cb00(int i) { return data[off + i + 1]; }
