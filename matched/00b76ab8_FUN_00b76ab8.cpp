// STATUS: 16.7% partial: original loads the pointer arg into ecx and tests it; null-check shapes and /O1 tried
struct Q00b76ab8 {
  int tag;
  int payload;
};
int __stdcall Sub_b76aa1(int v);
// FUNCTION: 00b76ab8
long __stdcall FUN_00b76ab8(int a1, Q00b76ab8* p, Q00b76ab8* q) {
  if (p == 0) return (long)0x80070057;
  if (q->tag != 5) return (long)0x80070057;
  return Sub_b76aa1(q->payload);
}
