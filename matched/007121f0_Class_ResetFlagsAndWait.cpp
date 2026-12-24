// STATUS: MATCH
// DOES: [Menus] Cleans up when the loading screen ends: clears two flags of the game type and hides the mouse pointer.
// NAME: Menu_OnLoadingEnded
struct FlagObj {
  char pad_0[0x38c];
  char f38c;
  char f38d;
};

struct Tag4 {
  int v;
  Tag4(int x) : v(x) {}
};

extern FlagObj* g_flagObj;
void Func73f360(Tag4 t);
void Func672210(int a);

// FUNCTION: 007121f0
void Class_ResetFlagsAndWait() {
  FlagObj* p = g_flagObj;
  if (p != 0) {
    p->f38c = 0;
    p->f38d = 0;
  }
  Func73f360(Tag4(4));
  Func672210(-1);
}
