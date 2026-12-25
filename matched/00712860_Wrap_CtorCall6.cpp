// STATUS: MATCH
// DOES: [Menus] Queues the menu command 6 with a number: asks for the map with that number.
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x):v(x){} };
void Err_Ctor(int code, unsigned long p, MemTag n);

// FUNCTION: 00712860
void Wrap_CtorCall6(unsigned long p) {
  Err_Ctor(6, p, MemTag(4));
}
