// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Returns 1 when two colour gradients have the same colours and positions.
// NAME: XuiGradient_Equals
struct Pair {
    int key;
    float value;
};

// FUNCTION: 00bab740
int __stdcall Array_CompareStridedPairs(int count, const Pair* a, int otherCount, const Pair* b) {
    if (count != otherCount)
        return 0;
    for (int i = 0; i < count; ++i) {
        if (a[i].key != b[i].key || a[i].value != b[i].value)
            return 0;
    }
    return 1;
}
