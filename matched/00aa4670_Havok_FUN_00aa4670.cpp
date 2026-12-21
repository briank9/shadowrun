// STATUS: MATCH
// 64-bit field compared with -1 (lo & hi == -1), int return
struct Inner { char pad_0[0x28]; __int64 v; };
struct Outer { char pad_0[0xa8]; Inner* p; int Check(); };
// FUNCTION: 00aa4670
int Outer::Check() {
  return p->v != (__int64)-1;
}
