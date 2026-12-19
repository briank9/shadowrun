// FUNCTION: 00bd9310
// FLAGS: /O2 /Gy /EHsc
struct Bitmap {
    unsigned int* data;
    int f4;
    int count;
    void SetBit(int val);
};
void Bitmap::SetBit(int val) {
    int n = count & 0x7fffffff;
    int word = (n - 1) >> 5;
    unsigned int* p = data + word;
    int rem = n - (word << 5);
    if (rem < 32) {
        unsigned int mask = (~0u) << rem;
        if (!val) {
            *p &= ~mask;
        } else {
            *p |= mask;
        }
    }
}
