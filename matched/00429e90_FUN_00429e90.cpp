// STATUS: MATCH
// NAME: XuiObject_SetVisual_Method
// DOES: [Menus] Sets the look (visual) of a menu object.
void __cdecl F(void* p, int a);
struct Obj {
  void* p;
  void M(int a);
};
// FUNCTION: 00429e90 ?M@Obj@@QAEXH@Z
void Obj::M(int a) { F(p, a); }
