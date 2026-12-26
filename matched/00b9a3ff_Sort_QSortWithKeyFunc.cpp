// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Builds a sorted text table from all translatable properties of an element and everything below it.
// NAME: XuiStringTable_BuildFromElement
// FUNCTION: 00b9a3ff
int __stdcall Xui_BuildVisualTreeTemp(int a, int b, void* fn);
int __stdcall Obj_ParseAndPushString(int a);
struct Sorter {
  void Qsort();
  int Run(int a, int b);
};
int Sorter::Run(int a, int b) {
  int r = Xui_BuildVisualTreeTemp(a, b, (void*)Obj_ParseAndPushString);
  if (r >= 0) {
    this->Qsort();
    r = 0;
  }
  return r;
}
