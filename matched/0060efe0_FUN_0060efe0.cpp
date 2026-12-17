// STATUS: MATCH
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
