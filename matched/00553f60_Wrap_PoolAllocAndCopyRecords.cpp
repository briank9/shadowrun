struct Pool {
  int Pool_AllocAndCopyRecords(int a, int b, int lo, int hi);
  int Wrap_PoolAllocAndCopyRecords(int a, int b, int* p, int n);
};
// FUNCTION: 00553f60
int Pool::Wrap_PoolAllocAndCopyRecords(int a, int b, int* p, int n) {
  if (n < 0) n = p[1];
  int lo = p[0];
  return Pool_AllocAndCopyRecords(a, b, lo, n);
}
