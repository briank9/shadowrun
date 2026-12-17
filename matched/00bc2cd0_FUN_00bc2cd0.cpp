// STATUS: MATCH
// FUNCTION: 00bc2cd0
struct S {
    char pad[0x10];
    unsigned* arr;
    char pad2[0xc];
    unsigned count;
    void Fill(unsigned n);
};
void S::Fill(unsigned n) {
    unsigned i = 0;
    count = n;
    if (0 < n) {
        do {
            arr[i] = i;
            ++i;
        } while (i < count);
    }
}
