// STATUS: MATCH
// DOES: [Data] Insertion-sorts key/value pairs by their second field from a start index on, merging pairs with equal values, and returns the new count.
// FUNCTION: 00551340
struct Pair {
    int a;
    int b;
};

int FUN_00551340(Pair* arr, int start, int count) {
    if (start == 0) {
        start = 1;
    }
    for (int i = start; i < count; ++i) {
        Pair v = arr[i];
        int j = i;
        while (j > 0 && arr[j - 1].b > v.b) {
            arr[j] = arr[j - 1];
            --j;
        }
        if (arr[j - 1].b == v.b) {
            arr[j - 1] = v;
            for (int k = j; k < count - 1; ++k) arr[k] = arr[k+1];
            --count;
            --i;
        } else if (j != i) {
            arr[j] = v;
        }
    }
    return count;
}
