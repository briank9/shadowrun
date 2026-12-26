// STATUS: MATCH
// DOES: [Containers] Sorts a list of 4-byte entries with quicksort.
// NAME: hkSort_Quick4_00a73aa0
struct __declspec(align(16)) Less { int pad; bool operator()(unsigned a, unsigned b) const { return a < b; } };
struct LessArg { int pad; };

// FUNCTION: 00a73aa0
void Sort_QuickSortDwords(unsigned int* pArr, int d, int h, LessArg cmpArg)
{
    Less cmpLess;
    do {
        int j = h;
        int i = d;
        unsigned int pivot = pArr[(d + h) >> 1];
        do {
            while (cmpLess(pArr[i], pivot)) i++;
            while (cmpLess(pivot, pArr[j])) j--;
            if (j < i) break;
            if (j != i) {
                unsigned int tmp = pArr[j];
                pArr[j] = pArr[i];
                pArr[i] = tmp;
            }
            j--;
            i++;
        } while (i <= j);
        if (d < j) Sort_QuickSortDwords(pArr, d, j, cmpArg);
        if (i >= h) return;
        d = i;
    } while (1);
}
