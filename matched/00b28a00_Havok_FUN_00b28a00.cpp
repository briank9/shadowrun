// STATUS: MATCH (gen_clusters: H38)
// DOES: [Containers] Sorts the entries of a list from the first to the last; does nothing for less than two. The work is done by Sort_QuickSortByUshortKey (00b26560).
// NAME: HkSort_Start_00b28a00
// Havok hkAlgorithm::quickSort(p, n) = quickSort(p, n, less<T>()) inlined: the empty comparator is built (byte 0)
// in its own slot before the n > 1 test, then copied by value into quickSortRecursive(p, 0, n - 1, c).
template <class T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
template <class T, class L> void quickSortRecursive(T* p, int lo, int hi, L c);
template <class T, class L> inline void quickSort(T* p, int n, L c) { if (n > 1) quickSortRecursive(p, 0, n - 1, c); }
template <class T> void quickSort(T* p, int n) { quickSort(p, n, less<T>()); }

// FUNCTION: 00b28a00 ??$quickSort@H@@YAXPAHH@Z
template void quickSort<int>(int*, int);
