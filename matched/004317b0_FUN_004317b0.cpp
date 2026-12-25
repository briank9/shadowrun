// STATUS: MATCH (thiscall member forwarding to another member on this; pushed constant is a global's address)
// NAME: XuiText_SetTextColor
// DOES: [Menus] Sets the text colour (property "TextColor") of a menu object.
extern char g_f0f870;
struct S4317b0 {
  int __thiscall Target_431750(int a, void* c, int* p);
  int __thiscall Fn_004317b0(int a1, int a2);
};

// FUNCTION: 004317b0
int S4317b0::Fn_004317b0(int a1, int a2)
{
  int v = a2;
  int* pb = &a2;
  *(volatile int*)pb = v;
  int ra = *(volatile int*)&a1;
  return Target_431750(ra, &g_f0f870, pb);
}
