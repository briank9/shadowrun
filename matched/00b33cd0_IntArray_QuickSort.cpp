// STATUS: MATCH
// DOES: [Containers] Sorts whole numbers with a compare function (quicksort).
// NAME: hkSort_QuickInts_00b33cd0
struct Less { bool operator()(int a, int b) const { return a < b; } };

template <typename T, typename L>
void quickSortRecursive(T* pArr, int d, int h, L cmpLess)
{
    int i, j;
    __declspec(align(16)) T str;
begin:
    i = h; j = d;
    str = pArr[(d + h) >> 1];
    do {
        while (cmpLess(pArr[j], str)) j++;
        while (cmpLess(str, pArr[i])) i--;
        if (i >= j) {
            if (i != j) { T zal = pArr[i]; pArr[i] = pArr[j]; pArr[j] = zal; }
            i--; j++;
        }
    } while (j <= i);
    if (d < i) quickSortRecursive(pArr, d, i, cmpLess);
    if (j < h) { d = j; goto begin; }
}

// FUNCTION: 00b33cd0
void IntArray_QuickSort(int* a, int d, int h, Less l)
{
    quickSortRecursive(a, d, h, l);
}
