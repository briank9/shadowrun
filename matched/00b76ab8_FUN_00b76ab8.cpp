// STATUS: MATCH (callee is a thiscall member on p; FLAGS /O1 /Gy; combined || guard)
// FLAGS: /O1 /Gy
struct Q00b76ab8 {
  int tag;
  int payload;
};
struct P00b76ab8 { int __thiscall Sub_b76aa1(int v); };
// FUNCTION: 00b76ab8
long __stdcall FUN_00b76ab8(int a1, P00b76ab8* p, Q00b76ab8* q) {
  if (p == 0 || q->tag != 5) return (long)0x80070057;
  return p->Sub_b76aa1(q->payload);
}
