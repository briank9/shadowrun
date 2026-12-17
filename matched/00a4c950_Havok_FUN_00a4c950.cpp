// STATUS: MATCH
struct Scanner {
    int* items;
    int pad_04;
    int count;
    int FindFirstNonNull();
};

// FUNCTION: 00a4c950
int Scanner::FindFirstNonNull() {
    if (count < 0) return 0;
    int* p = items;
    int i = 0;
    for (; i <= count; i++, p++) {
        if (*p != 0) return i;
    }
    return i;
}
