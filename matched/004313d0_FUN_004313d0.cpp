// STATUS: MATCH (thiscall member forwarding to another member on this; pushed constant is a global's address)
// NAME: XuiText_SetPointSize
// DOES: [Menus] Sets the text size (property "PointSize") of a menu object.
extern char g_f0f894;
struct S4313d0 {
  void __thiscall Unk_431240(int a, void* p, int* b);
  void Fn(int a, int b);
};
// FUNCTION: 004313d0
void S4313d0::Fn(int a, int b) {
  Unk_431240(a, &g_f0f894, &b);
}
