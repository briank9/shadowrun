// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x14 of the object.
struct IdxArr {
    char pad_0[0x14];
    int* m_arr;
    int Get(int i);
};

// FUNCTION: 00477510
int IdxArr::Get(int i) {
    return m_arr[i];
}
