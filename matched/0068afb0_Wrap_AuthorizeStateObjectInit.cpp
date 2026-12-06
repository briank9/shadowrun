// STATUS: MATCH
struct Handle { int a; unsigned b; Handle() : a(0), b(0x80000000) {} };
struct S24 { Handle h[3]; };
void* Alloc_CreateStateObject0x238(const S24& s);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeStateObjectInit();
};

// FUNCTION: 0068afb0
void Owner::Wrap_AuthorizeStateObjectInit() {
  S24 s;
  Owner_Submit(Alloc_CreateStateObject0x238(s));
}
