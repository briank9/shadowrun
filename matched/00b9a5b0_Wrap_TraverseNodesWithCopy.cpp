// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Puts the texts of a text table into the data of a loaded menu file, with a given start of the names.
// NAME: XuiStringTable_Apply
struct Tmp_00b9a5b0 {
  int a;
  int b;
  int c;
  int AssignCopy(const wchar_t* s);
  void Release();
};
struct Wrap_00b9a5b0 {
  void Traverse(void* p, Tmp_00b9a5b0* t);
  void TraverseNodesWithCopy(void* p, const wchar_t* s);
};
// FUNCTION: 00b9a5b0
void Wrap_00b9a5b0::TraverseNodesWithCopy(void* p, const wchar_t* s) {
  Tmp_00b9a5b0 t;
  t.a = 0;
  t.b = 0;
  t.c = 0;
  if (t.AssignCopy(s) != 0)
    Traverse(p, &t);
  t.Release();
}
