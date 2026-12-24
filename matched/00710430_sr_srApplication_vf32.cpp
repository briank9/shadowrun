// STATUS: MATCH (tools/match/ltcg.py; MapSlotToIndex defined noinline in file so LTCG keeps g_players in edx across the call)
// DOES: [App] After the shared frame step: while the loading or join screen is open, switches on the player slots that are not taken by a character; otherwise all of them.
// NAME: sr::srApplication::UpdatePlayerSlots
struct TreeNode { bool IsAncestorOf(TreeNode* other); };
struct Unit {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual unsigned GetPlayer();
  int pad_4;
  TreeNode* node;
};
struct SlotTable { Unit* GetSlotValue(const int* key); };
struct StateObj { int d; };
extern StateObj g_s0, g_s1, g_s2, g_s3, g_s4, g_s5;
struct StateMgr { char pad_0[0xd4]; StateObj* cur; __declspec(noinline) int* MapSlotToIndex(int* out); };
int* StateMgr::MapSlotToIndex(int* out) {
  StateObj* c = cur;
  *out = 0;
  if (c == &g_s0) { *out = 2; return out; }
  if (c == &g_s1) { *out = 1; return out; }
  if (c == &g_s2) { *out = 3; return out; }
  if (c == &g_s3) { *out = 4; return out; }
  if (c == &g_s4) { *out = 5; return out; }
  if (c == &g_s5) { *out = 6; }
  return out;
}
struct Players {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void Enable(int i);
  char pad_4[0x2c];
  int count;
};
extern Players* g_players;
extern char g_flag;
extern StateMgr* g_state;
extern SlotTable* g_slots;
extern TreeNode* g_root;

namespace Adept { struct Application { void vf32(); }; }
struct srApplication : Adept::Application { void vf32(); };

// FUNCTION: 00710430
void srApplication::vf32() {
  Adept::Application::vf32();
  int n = g_players->count;
  int k;
  if (g_flag) {
    if (*g_state->MapSlotToIndex(&k) == 5) {
      SlotTable* st = g_slots;
      char en[5] = {1, 1, 1, 1, 1};
      if (n > 5) n = 5;
      for (int i = 0; i < 4; i++) {
        k = i;
        Unit* u = st->GetSlotValue(&k);
        if (u && u->node->IsAncestorOf(g_root)) {
          unsigned r = u->GetPlayer();
          if (r <= 4) en[r] = 0;
        }
      }
      for (int i = 0; i < n; i++)
        if (en[i]) g_players->Enable(i);
      return;
    }
  }
  for (int i = 0; i < n; i++) g_players->Enable(i);
}
