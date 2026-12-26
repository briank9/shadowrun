// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Cuts a text to a given length when it is longer.
// NAME: XuiString_Truncate
struct ShortArray {
    short* data;   // +0x0
    int pad_4;     // +0x4
    int count;     // +0x8
    void Array_TruncateShorts(int n);
};

// FUNCTION: 00b99c03
void ShortArray::Array_TruncateShorts(int n) {
    if (n < count) {
        data[n] = 0;
        count = n;
    }
}
