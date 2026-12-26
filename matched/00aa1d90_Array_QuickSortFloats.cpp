// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Sorts numbers in rising order (quicksort).
// NAME: Sort_QuickFloats
struct Less { int x; bool operator()(float a, float b) const { return a < b; } };
// FUNCTION: 00aa1d90
void Array_QuickSortFloats(float* a, int lo, int hi, Less cmp)
{
  for (;;) {
    __declspec(align(16)) float pivot = a[(lo + hi) >> 1];
    int j = hi;
    int i = lo;
    do {
      while (cmp(a[i], pivot)) i++;
      while (cmp(pivot, a[j])) j--;
      if (j < i) break;
      if (j != i) {
        float t = a[j];
        a[j] = a[i];
        a[i] = t;
      }
      j--;
      i++;
    } while (i <= j);
    if (lo < j) Array_QuickSortFloats(a, lo, j, cmp);
    if (i >= hi) return;
    lo = i;
  }
}
