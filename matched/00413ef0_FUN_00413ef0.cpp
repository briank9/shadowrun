// STATUS: MATCH
struct Tbl {
    char pad_0[0x24];
    int m_arr[1];
    int Lookup(const int* idx);
};

// FUNCTION: 00413ef0
int Tbl::Lookup(const int* idx) {
    return m_arr[*idx];
}
