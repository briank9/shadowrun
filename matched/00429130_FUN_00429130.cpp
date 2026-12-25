// STATUS: MATCH (the constant 4 arg is a 4-byte struct passed by value (mov eax,4; push eax))
// NAME: MainMenu_OnAnswerPublicMatch
// DOES: [Menus] Goes on after a question of the main menu: when the answer is yes, sets the start flags and opens the public match screen.
extern unsigned char DAT_011b63ed;
extern unsigned char DAT_011b63ee;
extern volatile unsigned char DAT_011b6405;
struct SceneArg { int v; SceneArg(int x) : v(x) {} };
int __cdecl Shell_ShowScene(int a, SceneArg b, char c);
struct Obj429 { char pad[0x2c]; int f2c; void Fn(bool flag); };
// FUNCTION: 00429130
void Obj429::Fn(bool flag) {
  if (flag) {
    DAT_011b63ed = 0;
    DAT_011b63ee = 0;
    DAT_011b6405 = 1;
    Shell_ShowScene(f2c, SceneArg(4), 1);
  }
}
