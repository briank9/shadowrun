// STATUS: MATCH (gen_clusters: H38)
// DOES: [Containers] Sorts the entries of a list from the first to the last; does nothing for less than two. The work is done by Array_QuickSortFloats (00aa1d90).
// NAME: HkSort_Start_00aa2ae0
// Havok hkAlgorithm::quickSort(p, n) = quickSort(p, n, less<T>()) inlined: the empty comparator is built (byte 0)
// in its own slot before the n > 1 test, then copied by value into quickSortRecursive(p, 0, n - 1, c).
template <class T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
template <class T, class L> void quickSortRecursive(T* p, int lo, int hi, L c);
template <class T, class L> inline void quickSort(T* p, int n, L c) { if (n > 1) quickSortRecursive(p, 0, n - 1, c); }
template <class T> void quickSort(T* p, int n) { quickSort(p, n, less<T>()); }

// FUNCTION: 00aa2ae0 ??$quickSort@H@@YAXPAHH@Z
template void quickSort<int>(int*, int);
