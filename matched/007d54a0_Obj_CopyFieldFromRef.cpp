// STATUS: MATCH (4-byte non-POD Val returned by value via hidden stack slot)
struct Val {
  int v;
  Val();
  Val(const Val& o) : v(o.v) {}
};
struct Table {
  Val Lookup(int key);
};
struct Ref {
  Table* tbl;
  int key;
};

// FUNCTION: 007d54a0
void __stdcall Obj_CopyFieldFromRef(Ref* r) {
  r->key = r->tbl->Lookup(r->key).v;
}
