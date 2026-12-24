// STATUS: MATCH
// DOES: [Network] Carries out a world change: puts a player into another team.
// NAME: sr::PlayerAlignmentChange::Apply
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

struct Handle { int h; Handle* Set(int v); };  // 0x4e8df0
struct Player {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33();
  virtual void SetAlignment(Handle* h);  // 0x88
};
struct Key {
  virtual void Fill();
  char name[0x40];
  const char* Name() { if (name[0] == 0) Fill(); return name; }
};
struct PlayerList { Player* Find(Key* k); };  // 0x4ec640
extern PlayerList* g_players;

namespace sr {
struct PlayerAlignmentChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[3];
  Key key;
  int pad_54[3];
  int align;
};
}

// FUNCTION: 00946e90
void sr::PlayerAlignmentChange::vf04() {
  static LogSlot* s_p;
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
  if (p->Enabled()) Log_PrintFormatted(p, "PlayerAlignmentChange Apply : %s:%d", key.Name(), align);
  Player* e = g_players->Find(&key);
  Handle h;
  e->SetAlignment(h.Set(align));
}
