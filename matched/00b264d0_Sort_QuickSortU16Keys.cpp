// STATUS: MATCH
// DOES: [Physics] Sorts the borders of an axis by their value (quicksort).
// NAME: hkSort_QuickEndPoints_00b264d0
struct Entry {
    unsigned short key;
    unsigned short value;
};

// FUNCTION: 00b264d0
void Sort_QuickSortU16Keys(Entry* a, int lo, int hi, int ctx)
{
    int j = hi;
    int i = lo;
    __declspec(align(16)) Entry pivot = a[(lo + hi) >> 1];
    do {
        while (a[i].key < pivot.key) i++;
        while (pivot.key < a[j].key) j--;
        if (j < i) break;
        if (j != i) {
            Entry t = a[j];
            a[j] = a[i];
            a[i] = t;
        }
        j--;
        i++;
    } while (i <= j);
    if (lo < j) Sort_QuickSortU16Keys(a, lo, j, ctx);
    if (i < hi) Sort_QuickSortU16Keys(a, i, hi, ctx);
}
