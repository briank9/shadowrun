// STATUS: MATCH
// FUNCTION: 005eff40
struct A {
  void Req();
};
struct B {
  void Upd();
};
struct Obj {
  unsigned int head;
  char pad_4[0x70];
  B* f74;
  B* f78;
  A* f7c;
  void ResetCollections();
};
void Obj::ResetCollections()
{
  f7c->Req();
  f74->Upd();
  f78->Upd();
  head = 0;
}
