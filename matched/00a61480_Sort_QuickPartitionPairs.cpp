// STATUS: MATCH
// DOES: [Containers] Sorts a list of 8-byte entries with quicksort.
// NAME: hkSort_Quick8_00a61480
struct Pair { unsigned val; unsigned key; };

inline void Swap(Pair& x, Pair& y) { __declspec(align(16)) Pair t = x; x = y; y = t; }

// FUNCTION: 00a61480
void Sort_QuickPartitionPairs(Pair* a, int lo, int hi, int ctx)
{
  int i = lo;
  int j = hi;
  __declspec(align(16)) Pair pivot = a[(lo + hi) >> 1];
  do {
    while (a[i].key < pivot.key) i++;
    while (pivot.key < a[j].key) j--;
    if (j >= i) {
      if (j != i) {
        Swap(a[j], a[i]);
      }
      j--;
      i++;
    }
  } while (i <= j);
  if (lo < j) Sort_QuickPartitionPairs(a, lo, j, ctx);
  if (i < hi) Sort_QuickPartitionPairs(a, i, hi, ctx);
}
