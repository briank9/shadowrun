// STATUS: MATCH
// NAME: CStartHere::OnRender
// DOES: [Menus] Draws the screen for new players, unless it is just being left.
extern char g_flag_vf07;
struct CSRMainMenu { int vf07(int a, int* p); };
struct CStartHere {
  int vf07(int a, int* p);
};
// FUNCTION: 004365a0
int CStartHere::vf07(int a, int* p) {
  if (g_flag_vf07 != 0) {
    *p = 1;
    return 0;
  }
  CSRMainMenu* m = (CSRMainMenu*)this;
  return m->vf07(a, p);
}
