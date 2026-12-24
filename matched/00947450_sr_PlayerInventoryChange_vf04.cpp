// STATUS: MATCH
// DOES: [Network] Carries out a world change: gives a player a magic or tech or takes it away.
// NAME: sr::PlayerInventoryChange::Apply
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Key {
  virtual void Build();
  char name[4];
  const char* Name() { if (name[0] == 0) Build(); return name; }
};

struct Player {
  void SetItem(int item, int count);    // 0x77ed20
  void ClearItem(int item);             // 0x77ed70
  void SetSpell(int spell, int count);  // 0x77edc0
  void ClearSpell(int spell);           // 0x77ee10
};
struct PlayerList { Player* Find(Key* k); };   // 0x4ec640
extern PlayerList* g_players;
extern LogSlot* s_p;

namespace sr {
struct PlayerInventoryChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[3];
  Key key;           // +0x10
  char pad_18[0x48];
  int type;          // +0x60
  int op;            // +0x64
  int spell;         // +0x68
  int item;          // +0x6c
  int count;         // +0x70
};
}

// FUNCTION: 00947450
void sr::PlayerInventoryChange::vf04() {
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldapply");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) {
    int v;
    if (type == 1) v = item; else v = spell;
    const wchar_t* kind = L"tech";
    if (type != 1) kind = L"magic";
    const wchar_t* o = L"add";
    if (op != 0) o = L"remove";
    Log_PrintFormatted(p, "PlayerInventoryChange - Apply: %s transaction:%s inventory:%s :%d", key.Name(), o, kind, v);
  }
  Player* pl = g_players->Find(&key);
  if (type == 1) {
    if (op == 0) { pl->SetItem(item, count); return; }
    if (op == 1) { pl->ClearItem(item); return; }
  } else if (type == 0) {
    if (op == 0) { pl->SetSpell(spell, count); return; }
    if (op == 1) { pl->ClearSpell(spell); }
  }
}
