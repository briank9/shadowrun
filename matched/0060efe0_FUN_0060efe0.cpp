// STATUS: MATCH
// DOES: [Physics] Takes an object out of the list at offset 0x174 and clears its flag at offset 0x1c.
struct Sub { void Free(void* p); };
struct Blob { char pad_0[0x1c]; unsigned char b; };
struct Owner {
  char pad_0[0x174];
  Sub s;
  void Foo(void* a, Blob* o);
};
// FUNCTION: 0060efe0
void Owner::Foo(void* a, Blob* o) {
  s.Free(a);
  o->b = 0;
}
