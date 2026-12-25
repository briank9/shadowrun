// STATUS: MATCH (thiscall member forwarding to another member on this; pushed constant is a global's address)
// NAME: XuiObject_SetVisualProperty
// DOES: [Menus] Sets the look (property "Visual") of a menu object.
extern char g_f0f884;
struct S4313b0 {
  void __thiscall Unk_4311e0(int a, void* p, int* b);
  void Fn(int a, int b);
};
// FUNCTION: 004313b0
void S4313b0::Fn(int a, int b) {
  Unk_4311e0(a, &g_f0f884, &b);
}
