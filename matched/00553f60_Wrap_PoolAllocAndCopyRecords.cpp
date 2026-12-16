// STATUS: 70.0% (partial; header was wrongly MATCH)
void Pool_AllocAndCopyRecords(int a, int b, int lo, int hi);

// FUNCTION: 00553f60
void Wrap_PoolAllocAndCopyRecords(int a, int b, int* p, int n) {
  int hi = n;
  if (n < 0) {
    hi = p[1];
  }
  Pool_AllocAndCopyRecords(a, b, p[0], hi);
}
