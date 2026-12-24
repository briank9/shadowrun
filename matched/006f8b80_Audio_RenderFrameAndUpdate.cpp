// STATUS: MATCH
// DOES: [HUD] Draws the HUD of all players while a match is running; a dedicated server has none.
// NAME: HudRenderer::DrawWindows
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Target { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
                virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
                virtual void Update(); };
struct IdRef { unsigned id; Target* Lookup(); };   // 0x441f30

struct Holder { char pad[0xd4]; void* cur; };
extern Holder* g_holder_1277b7c;
extern char g_state_1942ce0;
extern bool g_flag_1942c0c;
extern int g_busy_193e588;
extern bool g_flag_193f324;

struct Updater {
  IdRef refs[4];
  void Run();
};

// FUNCTION: 006f8b80
void Updater::Run()
{
  if (!g_flag_1942c0c && g_holder_1277b7c->cur == &g_state_1942ce0) {
    {
      NetLock lock;
      if (g_busy_193e588 == 0 || g_flag_193f324)
        return;
    }
    {
      for (int i = 0; i < 4; i++) {
        Target* t = refs[i].Lookup();
        if (t)
          t->Update();
      }
    }
  }
}
