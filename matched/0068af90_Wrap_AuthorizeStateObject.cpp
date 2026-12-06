// STATUS: MATCH
struct S24 { int v[6]; };
void* Alloc_CreateStateObject0x238(const S24& s);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeStateObject(const S24& s);
};

// FUNCTION: 0068af90
void Owner::Wrap_AuthorizeStateObject(const S24& s) {
  Owner_Submit(Alloc_CreateStateObject0x238(s));
}
