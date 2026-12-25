// STATUS: MATCH
// DOES: [Menus] Queues the menu command 7 with a number: asks for a map from the second list.
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x) : v(x) {} };
void Err_Ctor(int code, unsigned long p, MemTag n);
void Err_CtorDtorHelper(int a, int b, int c, MemTag n);

// FUNCTION: 00712880
void Wrap_CtorCall7(unsigned long p) {
  Err_Ctor(7, p, MemTag(4));
}
