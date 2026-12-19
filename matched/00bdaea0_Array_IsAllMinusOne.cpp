// FUNCTION: 00bdaea0
struct Array {
    int* data;
    int f4;
    int limit;
    int FindFirstNonNeg1();
};
int Array::FindFirstNonNeg1() {
    int i = 0;
    int lim = limit;
    if (lim >= 0) {
        int* p = data;
        do {
            if (*p != -1) break;
            ++i;
            ++p;
        } while (i <= lim);
    }
    return i;
}
