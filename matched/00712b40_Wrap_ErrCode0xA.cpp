// STATUS: MATCH
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x) : v(x) {} };
void Err_CtorDtorHelper(int a, int b, int c, MemTag n);

// FUNCTION: 00712b40
void Wrap_ErrCode0xA() {
  Err_CtorDtorHelper(4, 0xA, 0, MemTag(4));
}
