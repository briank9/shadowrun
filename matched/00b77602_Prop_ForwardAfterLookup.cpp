// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "BrushFlags" of an image presenter: passes the value on to its brush.
// NAME: XuiImagePresenter_SetPropBrushFlags
// FUNCTION: 00b77602
int __stdcall Resource_GetByHandle(int h, int* out);

struct Field {
  void SetFromTypedVariant(int v);
};

void __stdcall Prop_ForwardAfterLookup(int p1, int p2, int p3) {
  if (Resource_GetByHandle(p2, &p2) >= 0) {
    Field* f = (Field*)(p2 + 4);
    f->SetFromTypedVariant(p3);
  }
}
