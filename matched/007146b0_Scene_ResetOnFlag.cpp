// STATUS: MATCH
// DOES: [Menus] Changes from the menus to the match: puts command 0x27 into the queue and closes the menu and loading scenes; if the game type has the mark at 0xb5 only when forced.
struct Cfg { char pad[0xb5]; char flag; };
extern Cfg* g_cfg;
struct L { void A(); void B(); };
extern L* g_l;
struct T4 { int v; T4(int x):v(x){} };
void Fn73f360(T4);
void Fn672210(int);
// FUNCTION: 007146b0
void Scene_ResetOnFlag(char p) {
  if (g_cfg->flag == 0 || p != 0) {
    Fn73f360(T4(4));
    Fn672210(-1);
    g_l->A();
    g_l->B();
  }
}


