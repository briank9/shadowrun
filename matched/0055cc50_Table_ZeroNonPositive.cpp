// STATUS: MATCH
struct Table {
    char pad_0[0x2f0];
    int* dst;
    int count;
    int* src;
    void ZeroNonPositive();
};

// FUNCTION: 0055cc50
void Table::ZeroNonPositive()
{
    int n = count;
    for (int i = 0; i < n; i++) {
        if (src[i] <= 0) {
            dst[i] = 0;
        }
    }
}
