// STATUS: MATCH
// DOES: [Menus] Sets the network address of the server filter and marks the filter as changed.
struct Sub {
  void Copy_StateFromSource(int v);
};

struct DirtyClass {
  char pad_0[0x10c];
  Sub sub;
  char pad_10d[0x1fd - 0x10d];
  char dirty;
  void SetDirtyFlag(int v);
};

// FUNCTION: 00455160
void DirtyClass::SetDirtyFlag(int v) {
  sub.Copy_StateFromSource(v);
  dirty = 1;
}
