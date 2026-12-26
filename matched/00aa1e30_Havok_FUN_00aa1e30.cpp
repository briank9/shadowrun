// STATUS: MATCH (gen_clusters: F04)
// DOES: [Containers] Sorts the entries of a list with the given compare function; does nothing for less than two. The work is done by Array_QuickSortFloats (00aa1d90).
// NAME: HkSort_StartWith_00aa1e30
// Havok hkAlgorithm::quickSort(p, n, cmpLess): if (n > 1) quickSortRecursive(p, 0, n - 1, cmpLess).
typedef bool (*Cmp)(const int&, const int&);
void quickSortRecursive(int* p, int lo, int hi, Cmp c);

// FUNCTION: 00aa1e30
void quickSort(int* p, int n, Cmp c) { if (n > 1) quickSortRecursive(p, 0, n - 1, c); }
