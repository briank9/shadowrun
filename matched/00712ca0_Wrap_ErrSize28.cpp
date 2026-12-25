// STATUS: MATCH
// DOES: [Menus] Queues the menu command 40 with the number 3.
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x) : v(x) {} };
void Bad_alloc_ctor3(int a, int b, MemTag n);

// FUNCTION: 00712ca0
void Wrap_ErrSize28() {
  Bad_alloc_ctor3(0x28, 3, MemTag(4));
}
