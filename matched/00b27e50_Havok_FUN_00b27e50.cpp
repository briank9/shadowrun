// STATUS: MATCH (gen_clusters: F04)
// DOES: [Containers] Sorts the entries of a list with the given compare function; does nothing for less than two. The work is done by Sort_QuickSortByUshortKey (00b26560).
// NAME: HkSort_StartWith_00b27e50
// Havok hkAlgorithm::quickSort(p, n, cmpLess): if (n > 1) quickSortRecursive(p, 0, n - 1, cmpLess).
typedef bool (*Cmp)(const int&, const int&);
void quickSortRecursive(int* p, int lo, int hi, Cmp c);

// FUNCTION: 00b27e50
void quickSort(int* p, int n, Cmp c) { if (n > 1) quickSortRecursive(p, 0, n - 1, c); }
