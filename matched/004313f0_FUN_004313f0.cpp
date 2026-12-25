// STATUS: MATCH (thiscall member forwarding to another member on this; pushed constant is a global's address)
// NAME: XuiText_SetTextStyle
// DOES: [Menus] Sets the text style (property "TextStyle") of a menu object.
extern char g_f0f8a8;
struct S4313f0 {
  void __thiscall Unk_4312b0(int a, void* p, int* b);
  void Fn(int a, int b);
};
// FUNCTION: 004313f0
void S4313f0::Fn(int a, int b) {
  Unk_4312b0(a, &g_f0f8a8, &b);
}
