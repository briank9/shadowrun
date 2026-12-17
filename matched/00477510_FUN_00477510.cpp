// STATUS: MATCH
struct IdxArr {
    char pad_0[0x14];
    int* m_arr;
    int Get(int i);
};

// FUNCTION: 00477510
int IdxArr::Get(int i) {
    return m_arr[i];
}
