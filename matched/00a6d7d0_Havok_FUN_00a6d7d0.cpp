// STATUS: MATCH (gen_clusters: F04)
// Havok hkAlgorithm::quickSort(p, n, cmpLess): if (n > 1) quickSortRecursive(p, 0, n - 1, cmpLess).
typedef bool (*Cmp)(const int&, const int&);
void quickSortRecursive(int* p, int lo, int hi, Cmp c);

// FUNCTION: 00a6d7d0
void quickSort(int* p, int n, Cmp c) { if (n > 1) quickSortRecursive(p, 0, n - 1, c); }
