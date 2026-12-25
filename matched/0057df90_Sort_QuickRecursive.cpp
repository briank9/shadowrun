// STATUS: MATCH
// DOES: [Core] Sorts a list with quicksort; the function that splits a range is given.
// Sort_QuickRecursive(ctx, lo, hi, cmp): while (lo < hi) { m = cmp(ctx, lo, hi); recurse on [lo, m-1]; lo = m+1; }
typedef int (*SortCmp)(void* ctx, int lo, int hi);

// FUNCTION: 0057df90
void Sort_QuickRecursive(void* ctx, int lo, int hi, SortCmp cmp) {
  while (lo < hi) {
    int m = cmp(ctx, lo, hi);
    Sort_QuickRecursive(ctx, lo, m - 1, cmp);
    lo = m + 1;
  }
}
